/*
 * XREFs of RscLibExFlushScu @ 0x1C00917E0
 * Callers:
 *     FlReceiveNetBufferListChain @ 0x1C0090F50 (FlReceiveNetBufferListChain.c)
 *     RSCLIBFlushContext @ 0x1C0091B6C (RSCLIBFlushContext.c)
 * Callees:
 *     RsclibFixupTCPChecksum @ 0x1C01B510C (RsclibFixupTCPChecksum.c)
 */

__int64 *__fastcall RscLibExFlushScu(unsigned __int8 *a1, __int64 a2, _WORD *a3, _DWORD *a4)
{
  __int64 *v4; // rdi
  __int64 *v9; // r8
  __int64 v10; // rbp
  _WORD *v11; // r9
  unsigned __int16 *v12; // r15
  __int64 v13; // r13
  _QWORD *v14; // r11
  unsigned __int16 v15; // cx
  __int64 v16; // rdx
  __int64 v17; // rax
  unsigned __int16 v18; // r8
  __int64 v19; // r9
  unsigned __int16 v20; // ax
  unsigned int v21; // edx
  __int64 v22; // r8
  int v23; // eax
  int v24; // edx
  __int64 v25; // rcx
  __int64 v26; // rdx
  int v27; // ecx
  int v28; // ecx

  v4 = (__int64 *)*((_QWORD *)a1 + 2);
  if ( !v4 )
    return 0LL;
  if ( a1[40] == 1 )
  {
    *((_QWORD *)a1 + 2) = 0LL;
  }
  else
  {
    v9 = (__int64 *)*v4;
    v10 = v4[1];
    v11 = (_WORD *)(*v4 + 72);
    v12 = (unsigned __int16 *)(*v4 + 74);
    v13 = *(_QWORD *)(v10 + 8);
    *v4 = 0LL;
    v14 = (_QWORD *)v13;
    v4[6] = (__int64)v9;
    *((_QWORD *)a1 + 2) = 0LL;
    v9[8] = a2;
    *v11 = *(_WORD *)(v10 + 40) + *a1 + a1[1] + a1[2];
    v15 = *(_WORD *)(v13 + 40) - *(_WORD *)(v10 + 40) - *(_WORD *)(v10 + 24);
    *((_WORD *)v9 + 37) = v15;
    *(_DWORD *)(v13 + 40) -= v15;
    do
    {
      v16 = *(_QWORD *)(v9[1] + 8);
      *(_DWORD *)(v16 + 40) -= (unsigned __int16)*v11 + *v12;
      *(_DWORD *)(v16 + 44) += (unsigned __int16)*v11;
      *(_QWORD *)(v16 + 24) += (unsigned __int16)*v11;
      *v14 = v16;
      v14 = (_QWORD *)v16;
      v9 = (__int64 *)*v9;
    }
    while ( v9 );
    *(_DWORD *)(v10 + 24) += *(_DWORD *)(v16 + 40) * (a1[40] - 1);
    *((_WORD *)v4 + 160) = a1[40];
    *((_WORD *)v4 + 161) = 0;
    v17 = *a1;
    if ( a1[1] == 40 )
    {
      v25 = *(unsigned int *)(v10 + 40) + v17 + *(_QWORD *)(v13 + 24);
      *(_WORD *)(v25 + 4) = __ROR2__(*((_WORD *)a1 + 21), 8);
      v22 = v25 + a1[1];
    }
    else
    {
      v18 = __ROR2__(*((_WORD *)a1 + 21) + 20, 8);
      v19 = *(unsigned int *)(v10 + 40) + v17 + *(_QWORD *)(v13 + 24);
      v20 = ~*(_WORD *)(v19 + 2);
      *(_WORD *)(v19 + 2) = v18;
      v21 = v18 + (unsigned __int16)~*(_WORD *)(v19 + 10) + v20;
      *(_WORD *)(v19 + 10) = ~(v18
                             + ~*(_WORD *)(v19 + 10)
                             + v20
                             + HIWORD(v21)
                             + ((unsigned int)((unsigned __int16)(v18 + ~*(_WORD *)(v19 + 10) + v20) + HIWORD(v21)) >> 16));
      v22 = v19 + a1[1];
    }
    *(_DWORD *)(v22 + 8) = *((_DWORD *)a1 + 9);
    *(_WORD *)(v22 + 14) = *((_WORD *)a1 + 22);
    if ( a1[41] )
      *(_BYTE *)(v22 + 13) |= 8u;
    if ( a1[2] > 0x14u )
    {
      v26 = v22 + 22;
      if ( *(_BYTE *)(v22 + 20) != 1 )
        v26 = v22 + 20;
      *(_DWORD *)(v26 + 2) = _byteswap_ulong(*((_DWORD *)v4 + 17));
      *(_DWORD *)(v26 + 6) = _byteswap_ulong(*((_DWORD *)v4 + 18));
      v27 = *((_DWORD *)v4 + 17);
      if ( *((_DWORD *)v4 + 16) - v27 >= 0 )
        v28 = *((_DWORD *)v4 + 16) - v27;
      else
        v28 = v27 - *((_DWORD *)v4 + 16);
      *((_DWORD *)v4 + 82) = v28;
    }
    v23 = *((_DWORD *)v4 + 36);
    if ( (v23 & 8) != 0 )
    {
      *((_DWORD *)v4 + 36) = v23 | 0x80;
      *(_WORD *)(v22 + 16) = 0;
    }
    else
    {
      RsclibFixupTCPChecksum(v22 - a1[1], a1);
    }
    v24 = *((unsigned __int16 *)a1 + 21);
    *a3 = a1[40];
    *a4 = v24 - a1[2];
  }
  return v4;
}
