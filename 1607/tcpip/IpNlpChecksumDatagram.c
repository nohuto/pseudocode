/*
 * XREFs of IpNlpChecksumDatagram @ 0x1C0035B30
 * Callers:
 *     <none>
 * Callees:
 *     tcpxsum @ 0x1C00C5BC0 (tcpxsum.c)
 */

__int64 __fastcall IpNlpChecksumDatagram(__int64 a1)
{
  int v1; // r8d
  int v2; // ebp
  unsigned int v3; // esi
  __int64 v4; // r14
  __int64 v5; // r12
  __int64 v6; // rax
  __int64 v7; // rdx
  unsigned int v8; // r15d
  unsigned __int32 v9; // edi
  int v10; // ebx
  unsigned int v11; // ebp
  __int64 *v12; // rdi
  int v13; // r15d
  char v14; // r14
  char *v15; // rax
  unsigned int v16; // ebx
  int v17; // eax
  unsigned int v18; // ecx
  unsigned __int32 v20; // ecx
  unsigned int v21; // ecx

  v1 = *(_DWORD *)(a1 + 36);
  v2 = *(_DWORD *)(a1 + 32);
  v3 = *(_DWORD *)(a1 + 40);
  v4 = *(_QWORD *)(a1 + 8);
  v5 = *(_QWORD *)(a1 + 24);
  v6 = *(_QWORD *)(**(_QWORD **)a1 + 16LL);
  v7 = *(_QWORD *)(a1 + 16);
  v8 = *(unsigned __int16 *)(v6 + 6);
  if ( v1 )
  {
    v20 = _byteswap_ulong(v3);
    v11 = v1 + HIWORD(v20) + (unsigned __int16)v20;
  }
  else if ( !v7 || v2 == 1 )
  {
    v11 = 0;
  }
  else
  {
    v9 = _byteswap_ulong(v3);
    v10 = (unsigned __int16)tcpxsum(0LL, v7, *(unsigned __int16 *)(v6 + 6));
    v11 = (v2 << 8) + (unsigned __int16)tcpxsum(0LL, v5, v8) + v10 + HIWORD(v9) + (unsigned __int16)v9;
  }
  if ( !v4 )
    return (unsigned __int16)(v11 + HIWORD(v11) + ((unsigned int)((unsigned __int16)v11 + HIWORD(v11)) >> 16));
  v12 = *(__int64 **)(v4 + 8);
  v13 = *(_DWORD *)(v4 + 16);
  v14 = 0;
  if ( v3 )
  {
    while ( 1 )
    {
      v15 = (*((_BYTE *)v12 + 10) & 5) != 0
          ? (char *)v12[3]
          : (char *)MmMapLockedPagesSpecifyCache((PMDL)v12, 0, MmCached, 0LL, 0, 0x40000000u);
      if ( !v15 )
        return 0LL;
      v16 = *((_DWORD *)v12 + 10) - v13;
      if ( v16 > v3 )
        v16 = v3;
      LOWORD(v17) = tcpxsum(0LL, &v15[v13], v16);
      if ( (v14 & 1) != 0 )
      {
        v21 = (unsigned __int16)v17;
        v17 = (unsigned __int8)v17 << 8;
        v11 += v21 >> 8;
      }
      else
      {
        v17 = (unsigned __int16)v17;
      }
      v12 = (__int64 *)*v12;
      v11 += v17;
      v14 += v16;
      v13 = 0;
      v3 -= v16;
      if ( !v3 )
        goto LABEL_15;
    }
  }
  else
  {
LABEL_15:
    v18 = ((unsigned int)((unsigned __int16)v11 + HIWORD(v11)) >> 16) + (unsigned __int16)v11 + HIWORD(v11);
    if ( v18 != 0xFFFF )
      LOWORD(v18) = ~(_WORD)v18;
    return (unsigned __int16)v18;
  }
}
