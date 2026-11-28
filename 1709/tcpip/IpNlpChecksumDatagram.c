/*
 * XREFs of IpNlpChecksumDatagram @ 0x1C0089DB0
 * Callers:
 *     <none>
 * Callees:
 *     tcpxsum @ 0x1C00BBDA0 (tcpxsum.c)
 */

__int64 __fastcall IpNlpChecksumDatagram(__int64 a1)
{
  int v1; // r8d
  int v2; // r14d
  __int64 v3; // r12
  unsigned int v4; // esi
  __int64 v5; // rbp
  __int64 v6; // rax
  __int64 v7; // rdx
  unsigned int v8; // r15d
  unsigned __int32 v9; // edi
  int v10; // ebx
  int v11; // ecx
  int v12; // eax
  int v13; // ebx
  int v14; // eax
  unsigned int v15; // ebx
  __int64 result; // rax
  __int64 *v17; // rdi
  char v18; // r14
  int v19; // r15d
  char *v20; // rax
  unsigned int v21; // ebp
  int v22; // eax
  unsigned int v23; // ecx
  unsigned __int32 v24; // ecx
  unsigned int v25; // ecx

  v1 = *(_DWORD *)(a1 + 36);
  v2 = *(_DWORD *)(a1 + 32);
  v3 = *(_QWORD *)(a1 + 24);
  v4 = *(_DWORD *)(a1 + 40);
  v5 = *(_QWORD *)(a1 + 8);
  v6 = *(_QWORD *)(**(_QWORD **)a1 + 16LL);
  v7 = *(_QWORD *)(a1 + 16);
  v8 = *(unsigned __int16 *)(v6 + 6);
  if ( v1 )
  {
    v24 = _byteswap_ulong(v4);
    v13 = (unsigned __int16)v24;
    v14 = v1 + HIWORD(v24);
    goto LABEL_5;
  }
  if ( v7 && v2 != 1 )
  {
    v9 = _byteswap_ulong(v4);
    v10 = (unsigned __int16)tcpxsum(0LL, v7, *(unsigned __int16 *)(v6 + 6));
    v11 = (unsigned __int16)tcpxsum(0LL, v3, v8);
    v12 = v10 + HIWORD(v9);
    v13 = (unsigned __int16)v9;
    v14 = (v2 << 8) + v11 + v12;
LABEL_5:
    v15 = v14 + v13;
    goto LABEL_6;
  }
  v15 = 0;
LABEL_6:
  if ( v5 )
  {
    v17 = *(__int64 **)(v5 + 8);
    v18 = 0;
    v19 = *(_DWORD *)(v5 + 16);
    if ( v4 )
    {
      while ( 1 )
      {
        v20 = (*((_BYTE *)v17 + 10) & 5) != 0
            ? (char *)v17[3]
            : (char *)MmMapLockedPagesSpecifyCache((PMDL)v17, 0, MmCached, 0LL, 0, 0x40000000u);
        if ( !v20 )
          break;
        v21 = *((_DWORD *)v17 + 10) - v19;
        if ( v21 > v4 )
          v21 = v4;
        LOWORD(v22) = tcpxsum(0LL, &v20[v19], v21);
        if ( (v18 & 1) != 0 )
        {
          v25 = (unsigned __int16)v22;
          v22 = (unsigned __int8)v22 << 8;
          v15 += v25 >> 8;
        }
        else
        {
          v22 = (unsigned __int16)v22;
        }
        v17 = (__int64 *)*v17;
        v15 += v22;
        v18 += v21;
        v19 = 0;
        v4 -= v21;
        if ( !v4 )
          goto LABEL_18;
      }
      LOWORD(result) = 0;
    }
    else
    {
LABEL_18:
      v23 = ((unsigned int)((unsigned __int16)v15 + HIWORD(v15)) >> 16) + (unsigned __int16)v15 + HIWORD(v15);
      if ( v23 != 0xFFFF )
        LOWORD(v23) = ~(_WORD)v23;
      LOWORD(result) = v23;
    }
  }
  else
  {
    LOWORD(result) = v15 + HIWORD(v15) + ((unsigned int)((unsigned __int16)v15 + HIWORD(v15)) >> 16);
  }
  return (unsigned __int16)result;
}
