/*
 * XREFs of IpNlpChecksumDatagram @ 0x1C0045E50
 * Callers:
 *     <none>
 * Callees:
 *     tcpxsum @ 0x1C00C10E0 (tcpxsum.c)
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
  __int64 *v13; // rdi
  char v14; // r15
  int v15; // r14d
  char *v16; // rax
  unsigned int v17; // ebx
  char *v18; // rax
  int v19; // eax
  unsigned int v20; // ecx
  unsigned __int32 v21; // ecx
  unsigned int v22; // ecx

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
    v21 = _byteswap_ulong(v3);
    v11 = v1 + HIWORD(v21) + (unsigned __int16)v21;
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
  v13 = *(__int64 **)(v4 + 8);
  v14 = 0;
  v15 = *(_DWORD *)(v4 + 16);
  if ( v3 )
  {
    while ( 1 )
    {
      v16 = (*((_BYTE *)v13 + 10) & 5) != 0
          ? (char *)v13[3]
          : (char *)MmMapLockedPagesSpecifyCache((PMDL)v13, 0, MmCached, 0LL, 0, 0x40000000u);
      if ( !v16 )
        return 0LL;
      v17 = *((_DWORD *)v13 + 10) - v15;
      v18 = &v16[v15];
      if ( v17 > v3 )
        v17 = v3;
      LOWORD(v19) = tcpxsum(0LL, v18, v17);
      if ( (v14 & 1) != 0 )
      {
        v22 = (unsigned __int16)v19;
        v19 = (unsigned __int8)v19 << 8;
        v11 += v22 >> 8;
      }
      else
      {
        v19 = (unsigned __int16)v19;
      }
      v13 = (__int64 *)*v13;
      v11 += v19;
      v14 += v17;
      v15 = 0;
      v3 -= v17;
      if ( !v3 )
        goto LABEL_16;
    }
  }
  else
  {
LABEL_16:
    v20 = ((unsigned int)((unsigned __int16)v11 + HIWORD(v11)) >> 16) + (unsigned __int16)v11 + HIWORD(v11);
    if ( v20 != 0xFFFF )
      LOWORD(v20) = ~(_WORD)v20;
    return (unsigned __int16)v20;
  }
}
