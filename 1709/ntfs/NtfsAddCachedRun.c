/*
 * XREFs of NtfsAddCachedRun @ 0x1C010BC7C
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0005558 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsIsNoSpaceForReserve @ 0x1C00A7F5C (NtfsIsNoSpaceForReserve.c)
 *     NtfsScanEntireBitmap @ 0x1C010B430 (NtfsScanEntireBitmap.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C010FD14 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsReadAheadCachedBitmap @ 0x1C0131BF4 (NtfsReadAheadCachedBitmap.c)
 *     NtfsAddCachedRunMult @ 0x1C0131E38 (NtfsAddCachedRunMult.c)
 *     DoAction @ 0x1C014FF74 (DoAction.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRemoveCachedLcn @ 0x1C010B17C (NtfsRemoveCachedLcn.c)
 *     NtfsInsertCachedLcn @ 0x1C010BE2C (NtfsInsertCachedLcn.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01B476C (NtfsAttachCorruptionSimple.c)
 */

char __fastcall NtfsAddCachedRun(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v7; // r8
  __int64 v9; // rbp
  __int64 v10; // r10
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r9
  _QWORD *v14; // rdi
  char v15; // bl
  _QWORD *v16; // r8
  __int64 v17; // r15
  _QWORD *v18; // r9
  _QWORD *v19; // r10
  bool v20; // r11
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  int v25; // [rsp+28h] [rbp-30h]

  v7 = *(unsigned int *)(a2 + 348);
  v9 = a4 * v7;
  if ( a5 == 2 )
  {
    if ( !a3 )
    {
      if ( a1 )
      {
        NtfsAttachCorruptionSimple(a1, 1, 2050, 268398, 0, v25);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xCE0004186ELL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 268398LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 268398LL);
      }
      return 0;
    }
    v10 = (unsigned int)-*(_DWORD *)(a2 + 316);
    v11 = v10 & (a3 + (unsigned int)(*(_DWORD *)(a2 + 316) - 1));
    v12 = v10 & (a4 + a3 - v11);
    if ( v11 <= a3 + a4 && v12 )
    {
      v13 = *(_QWORD *)(a2 + 288);
      if ( *(_QWORD *)(a2 + 5408) < v13 )
        v13 = *(_QWORD *)(a2 + 5408);
      if ( v11 < v13 )
      {
        if ( v12 + v11 > v13 )
          v12 = v10 & (v13 - v11);
        if ( v12 )
          NtfsInsertCachedLcn(a1, a2, v11, v12);
      }
    }
    else
    {
      a3 = v11;
      v9 = v12 * v7;
    }
  }
  else
  {
    NtfsRemoveCachedLcn(a1, a2, a3, a4);
  }
  v14 = (_QWORD *)(a2 + 504);
  v15 = 0;
  v16 = (_QWORD *)*v14;
  if ( (_QWORD *)*v14 != v14 )
  {
    v17 = a3 + v9 - 1;
    do
    {
      v18 = 0LL;
      v19 = v16 + 8;
      while ( 1 )
      {
        v20 = 0;
        v21 = -1LL;
        if ( v16 )
        {
          if ( v16[3] && v9 )
            break;
        }
        v20 = 0;
LABEL_28:
        if ( v21 != -1 )
        {
          v15 |= *((unsigned __int16 *)v16 + 68) + *((unsigned __int16 *)v16 + 66) - *((unsigned __int16 *)v16 + 67) > 0;
          if ( v20 )
            continue;
        }
        goto LABEL_30;
      }
      if ( !v18 )
      {
        v18 = (_QWORD *)*v19;
        goto LABEL_20;
      }
      while ( 1 )
      {
        v18 = (_QWORD *)*v18;
LABEL_20:
        if ( v18 == v19 )
          break;
        if ( v18[4] )
        {
          v22 = v18[2];
          if ( v17 >= v22 )
          {
            v23 = v18[3];
            if ( a3 <= v23 )
            {
              if ( (_QWORD *)*v18 != v19 )
                v20 = v17 > v23;
              v21 = a3;
              if ( a3 < v22 )
                v21 = v18[2];
              goto LABEL_28;
            }
          }
        }
      }
LABEL_30:
      v16 = (_QWORD *)*v16;
    }
    while ( v16 != v14 );
  }
  return v15;
}
