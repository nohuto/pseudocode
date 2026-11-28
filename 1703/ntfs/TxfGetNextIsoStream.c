/*
 * XREFs of TxfGetNextIsoStream @ 0x1C010E580
 * Callers:
 *     NtfsQueryStreamsInfo @ 0x1C010E14C (NtfsQueryStreamsInfo.c)
 * Callees:
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsCollateNames @ 0x1C0110438 (NtfsCollateNames.c)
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
  char v15; // bp
  char v16; // r14
  char v17; // si
  __int16 v18; // ax
  PSLIST_ENTRY Scb; // rax
  __int64 v20; // r8
  PSLIST_ENTRY v21; // rbp
  PSLIST_ENTRY v22; // rbx
  __int64 v24; // rcx
  _DWORD *v25; // r15
  int v26; // edx
  __int64 v27; // rcx
  int v28; // eax
  _DWORD *v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // [rsp+28h] [rbp-50h]
  _WORD v33[4]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v34; // [rsp+48h] [rbp-30h]

  v15 = 0;
  v16 = 0;
  if ( *a4 == a5 )
  {
LABEL_2:
    if ( a3 )
    {
LABEL_3:
      v16 = 1;
      *a11 = 0;
      *a10 = 0;
    }
    else
    {
      *a11 = 1;
      *a10 = 1;
    }
    v17 = v16;
    if ( v16 )
    {
      *a6 = *(_DWORD *)a3;
      v18 = 2 * *(unsigned __int8 *)(a3 + 9);
      *(_WORD *)a7 = v18;
      *(_WORD *)(a7 + 2) = v18;
      *(_QWORD *)(a7 + 8) = a3 + *(unsigned __int16 *)(a3 + 10);
      Scb = NtfsCreateScb(a1, a2, *a6, (const void **)a7, 1, 0LL, 0LL);
      v21 = Scb;
      if ( Scb && (*(_DWORD *)(&Scb[11].Next + 1) & 0x20) != 0 )
      {
        v22 = Scb + 9;
        FsRtlAcquireHeaderMutex(&Scb[6].Next + 1, &Scb[9], v20);
        *a8 = v21[2].Next;
        *a9 = *((_QWORD *)&v21[28].Next + 1);
        FsRtlReleaseHeaderMutex(&v21[6].Next + 1, v22);
      }
      else if ( *(_BYTE *)(a3 + 8) )
      {
        *a8 = *(_QWORD *)(a3 + 48);
        *a9 = *(_QWORD *)(a3 + 40);
        if ( (*(_WORD *)(a3 + 12) & 0x80FF) != 0 )
        {
          v30 = *(_QWORD *)(a3 + 64);
          *a9 = v30;
          if ( v30 >= 0 )
          {
            v31 = *(_QWORD *)(a3 + 40);
            if ( v30 > v31 )
              *a9 = v31;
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
    }
  }
  else
  {
    while ( a3 )
    {
      v24 = *(_QWORD *)(a2 + 88);
      v25 = *a4;
      v33[0] = 2 * *(unsigned __int8 *)(a3 + 9);
      v33[1] = v33[0];
      LOBYTE(v32) = 1;
      v26 = *(_DWORD *)(v24 + 844);
      v27 = *(_QWORD *)(v24 + 848);
      v34 = a3 + *(unsigned __int16 *)(a3 + 10);
      v28 = NtfsCollateNames(v27, v26, (_DWORD)v25, (unsigned int)v33, 0, v32);
      if ( !v28 )
      {
        if ( (v25[5] & 1) != 0 )
        {
          v15 = 1;
          *a11 = 0;
        }
        else
        {
          *a11 = 1;
        }
        v17 = 1;
        *a10 = 0;
        goto LABEL_28;
      }
      if ( v28 != -1 )
        goto LABEL_3;
      if ( (v25[5] & 1) != 0 )
      {
        v17 = 1;
        *a11 = 0;
        *a10 = 1;
        goto LABEL_29;
      }
      *a4 = v25 + 10;
      if ( v25 + 10 == (_DWORD *)a5 )
        goto LABEL_2;
    }
    if ( *a4 == a5 )
      goto LABEL_26;
    do
    {
      v29 = *a4;
      if ( (*((_DWORD *)*a4 + 5) & 1) != 0 )
        break;
      *a4 = v29 + 10;
    }
    while ( v29 + 10 != (_DWORD *)a5 );
    if ( *a4 == a5 )
    {
LABEL_26:
      *a11 = 1;
      *a10 = 1;
    }
    else
    {
      v15 = 1;
      *a11 = 0;
      *a10 = 1;
    }
    v17 = v15;
LABEL_28:
    if ( !v15 )
      return v17;
LABEL_29:
    *a6 = *((_DWORD *)*a4 + 4);
    *(_OWORD *)a7 = **a4;
    *a8 = *((_QWORD *)*a4 + 3);
    *a9 = *((_QWORD *)*a4 + 4);
    *a4 = (_OWORD *)((char *)*a4 + 40);
  }
  return v17;
}
