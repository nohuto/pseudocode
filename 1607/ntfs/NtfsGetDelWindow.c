/*
 * XREFs of NtfsGetDelWindow @ 0x1C00E2BC8
 * Callers:
 *     NtfsShrinkLengthInCachedLcn @ 0x1C00E1AC0 (NtfsShrinkLengthInCachedLcn.c)
 *     NtfsLookupCachedLcnByLength @ 0x1C00E216C (NtfsLookupCachedLcnByLength.c)
 *     NtfsAddDelWindow @ 0x1C00E2398 (NtfsAddDelWindow.c)
 *     NtfsInsertCachedRun @ 0x1C00E2540 (NtfsInsertCachedRun.c)
 *     NtfsPositionCachedLcnByLength @ 0x1C00E295C (NtfsPositionCachedLcnByLength.c)
 *     NtfsRemoveCachedLcn @ 0x1C00E65B8 (NtfsRemoveCachedLcn.c)
 *     NtfsInsertCachedLcn @ 0x1C00E684C (NtfsInsertCachedLcn.c)
 *     NtfsGrowLengthInCachedLcn @ 0x1C0102DDC (NtfsGrowLengthInCachedLcn.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetDelWindow(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        char a4,
        unsigned __int16 *a5)
{
  __int64 v5; // r10
  char v7; // di
  __int16 v8; // r11
  __int64 v9; // r9
  unsigned __int16 v10; // dx
  unsigned __int16 v11; // bx
  unsigned int v12; // ecx
  unsigned __int16 v13; // ax

  v5 = 0LL;
  v7 = 0;
  if ( a4 )
  {
    v8 = *(_WORD *)(a1 + 56);
    v9 = *(_QWORD *)(a1 + 24);
  }
  else
  {
    v8 = *(_WORD *)(a1 + 58);
    v9 = *(_QWORD *)(a1 + 32);
  }
  if ( v8 )
  {
    v10 = 0;
    v11 = v8 - 1;
    while ( 1 )
    {
      while ( 1 )
      {
        v12 = (v10 + (unsigned int)v11) >> 1;
        if ( a3 >= *(_WORD *)(v9 + 4LL * (unsigned __int16)v12) )
          break;
        if ( v10 == v11 )
          goto LABEL_12;
        v11 = (v10 + (unsigned int)v11) >> 1;
      }
      if ( a3 <= *(_WORD *)(v9 + 4LL * (unsigned __int16)v12 + 2) )
        break;
      v10 = v12 + 1;
      if ( (unsigned __int16)(v12 + 1) > v11 )
        goto LABEL_12;
    }
    v7 = 1;
    v10 = (v10 + (unsigned int)v11) >> 1;
LABEL_12:
    if ( v10 == v8 )
    {
      v10 = v8 - 1;
    }
    else if ( v10 )
    {
      if ( !v7 )
      {
        v13 = *(_WORD *)(v9 + 4LL * v10 - 2);
        if ( a2 <= v13 || (unsigned __int16)(*(_WORD *)(v9 + 4LL * v10) - a3) > a2 - v13 )
          --v10;
      }
    }
    if ( a5 )
      *a5 = v10;
    return v9 + 4LL * v10;
  }
  return v5;
}
