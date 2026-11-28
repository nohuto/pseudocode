/*
 * XREFs of TxfGetNextIsoStream @ 0x1C00EEA10
 * Callers:
 *     NtfsQueryStreamsInfo @ 0x1C00EE5D8 (NtfsQueryStreamsInfo.c)
 * Callees:
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 *     NtfsCollateNames @ 0x1C00EF370 (NtfsCollateNames.c)
 */

char __fastcall TxfGetNextIsoStream(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _OWORD **a4,
        _OWORD *a5,
        int *a6,
        __int64 a7,
        _QWORD *a8,
        __int64 *a9,
        _BYTE *a10,
        _BYTE *a11)
{
  char v15; // si
  __int16 v16; // ax
  PSLIST_ENTRY Scb; // rax
  PSLIST_ENTRY v18; // rdi
  __int64 v20; // rcx
  _DWORD *v21; // rbp
  int v22; // edx
  __int64 v23; // rcx
  int v24; // eax
  _DWORD *v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // [rsp+28h] [rbp-40h]
  _WORD v29[4]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v30; // [rsp+48h] [rbp-20h]

  if ( *a4 != a5 )
  {
    while ( a3 )
    {
      v20 = *(_QWORD *)(a2 + 88);
      v21 = *a4;
      v29[0] = 2 * *(unsigned __int8 *)(a3 + 9);
      v29[1] = v29[0];
      v22 = *(_DWORD *)(v20 + 788);
      v23 = *(_QWORD *)(v20 + 792);
      LOBYTE(v28) = 1;
      v30 = a3 + *(unsigned __int16 *)(a3 + 10);
      v24 = NtfsCollateNames(v23, v22, (_DWORD)v21, (unsigned int)v29, 0, v28);
      if ( !v24 )
      {
        v15 = 1;
        if ( (v21[5] & 1) == 0 )
        {
          *a11 = 1;
          *a10 = 0;
          return v15;
        }
        *a11 = 0;
        *a10 = 0;
        goto LABEL_22;
      }
      if ( v24 != -1 )
        goto LABEL_3;
      if ( (v21[5] & 1) != 0 )
        goto LABEL_21;
      *a4 = v21 + 10;
      if ( v21 + 10 == (_DWORD *)a5 )
        goto LABEL_2;
    }
    if ( *a4 != a5 )
    {
      do
      {
        v25 = *a4;
        if ( (*((_DWORD *)*a4 + 5) & 1) != 0 )
          break;
        *a4 = v25 + 10;
      }
      while ( v25 + 10 != (_DWORD *)a5 );
      if ( *a4 != a5 )
      {
LABEL_21:
        v15 = 1;
        *a11 = 0;
        *a10 = 1;
LABEL_22:
        *a6 = *((_DWORD *)*a4 + 4);
        *(_OWORD *)a7 = **a4;
        *a8 = *((_QWORD *)*a4 + 3);
        *a9 = *((_QWORD *)*a4 + 4);
        *a4 = (_OWORD *)((char *)*a4 + 40);
        return v15;
      }
    }
    goto LABEL_7;
  }
LABEL_2:
  if ( !a3 )
  {
LABEL_7:
    v15 = 0;
    *a11 = 1;
    *a10 = 1;
    return v15;
  }
LABEL_3:
  v15 = 1;
  *a11 = 0;
  *a10 = 0;
  *a6 = *(_DWORD *)a3;
  v16 = 2 * *(unsigned __int8 *)(a3 + 9);
  *(_WORD *)a7 = v16;
  *(_WORD *)(a7 + 2) = v16;
  *(_QWORD *)(a7 + 8) = a3 + *(unsigned __int16 *)(a3 + 10);
  Scb = NtfsCreateScb(a1, a2, *a6, (const void **)a7, 1, 0LL, 0LL);
  v18 = Scb;
  if ( Scb && (*(_DWORD *)(&Scb[11].Next + 1) & 0x20) != 0 )
  {
    FsRtlAcquireHeaderMutex(&Scb[6].Next + 1);
    _InterlockedIncrement((volatile signed __int32 *)&v18[9]);
    *a8 = v18[2].Next;
    *a9 = *((_QWORD *)&v18[28].Next + 1);
    _InterlockedIncrement((volatile signed __int32 *)&v18[9]);
    FsRtlReleaseHeaderMutex(&v18[6].Next + 1);
  }
  else if ( *(_BYTE *)(a3 + 8) )
  {
    *a8 = *(_QWORD *)(a3 + 48);
    *a9 = *(_QWORD *)(a3 + 40);
    if ( (*(_WORD *)(a3 + 12) & 0x80FF) != 0 )
    {
      v26 = *(_QWORD *)(a3 + 64);
      *a9 = v26;
      if ( v26 >= 0 )
      {
        v27 = *(_QWORD *)(a3 + 40);
        if ( v26 > v27 )
          *a9 = v27;
      }
      else
      {
        *a9 = 0LL;
      }
    }
  }
  else
  {
    *a8 = *(unsigned int *)(a3 + 16);
    *a9 = (*(_DWORD *)(a3 + 16) + 7) & 0xFFFFFFF8;
  }
  return v15;
}
