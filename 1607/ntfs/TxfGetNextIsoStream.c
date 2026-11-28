/*
 * XREFs of TxfGetNextIsoStream @ 0x1C010AE4C
 * Callers:
 *     NtfsQueryStreamsInfo @ 0x1C010AA14 (NtfsQueryStreamsInfo.c)
 * Callees:
 *     NtfsCollateNames @ 0x1C00A1E88 (NtfsCollateNames.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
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
  PSLIST_ENTRY v18; // rbp
  PSLIST_ENTRY v19; // rbx
  __int64 v21; // rcx
  _DWORD *v22; // rbp
  unsigned int v23; // edx
  __int64 v24; // rcx
  int v25; // eax
  _DWORD *v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rdx
  unsigned __int16 v29[4]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v30; // [rsp+48h] [rbp-20h]

  if ( *a4 != a5 )
  {
    while ( a3 )
    {
      v21 = *(_QWORD *)(a2 + 88);
      v22 = *a4;
      v29[0] = 2 * *(unsigned __int8 *)(a3 + 9);
      v29[1] = v29[0];
      v23 = *(_DWORD *)(v21 + 796);
      v24 = *(_QWORD *)(v21 + 800);
      v30 = a3 + *(unsigned __int16 *)(a3 + 10);
      v25 = NtfsCollateNames(v24, v23, (unsigned __int16 *)v22, v29, 0, 1);
      if ( !v25 )
      {
        v15 = 1;
        if ( (v22[5] & 1) == 0 )
        {
          *a11 = 1;
          *a10 = 0;
          return v15;
        }
        *a11 = 0;
        *a10 = 0;
        goto LABEL_22;
      }
      if ( v25 != -1 )
        goto LABEL_3;
      if ( (v22[5] & 1) != 0 )
        goto LABEL_21;
      *a4 = v22 + 10;
      if ( v22 + 10 == (_DWORD *)a5 )
        goto LABEL_2;
    }
    if ( *a4 != a5 )
    {
      do
      {
        v26 = *a4;
        if ( (*((_DWORD *)*a4 + 5) & 1) != 0 )
          break;
        *a4 = v26 + 10;
      }
      while ( v26 + 10 != (_DWORD *)a5 );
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
    v19 = Scb + 9;
    FsRtlAcquireHeaderMutex(&Scb[6].Next + 1, &Scb[9]);
    *a8 = v18[2].Next;
    *a9 = *((_QWORD *)&v18[28].Next + 1);
    FsRtlReleaseHeaderMutex(&v18[6].Next + 1, v19);
  }
  else if ( *(_BYTE *)(a3 + 8) )
  {
    *a8 = *(_QWORD *)(a3 + 48);
    *a9 = *(_QWORD *)(a3 + 40);
    if ( (*(_WORD *)(a3 + 12) & 0x80FF) != 0 )
    {
      v27 = *(_QWORD *)(a3 + 64);
      *a9 = v27;
      if ( v27 >= 0 )
      {
        v28 = *(_QWORD *)(a3 + 40);
        if ( v27 > v28 )
          *a9 = v28;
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
