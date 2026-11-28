/*
 * XREFs of TxfSavepointProcessing @ 0x1C013D704
 * Callers:
 *     TxfSetupTransactionContextFromCcb @ 0x1C00CBA00 (TxfSetupTransactionContextFromCcb.c)
 *     TxfOpenFileProcessing @ 0x1C00E3270 (TxfOpenFileProcessing.c)
 * Callees:
 *     TxfLogCurrentAttrSizesUndo @ 0x1C00267A0 (TxfLogCurrentAttrSizesUndo.c)
 *     TxfLogFcbInfoRecord @ 0x1C002696C (TxfLogFcbInfoRecord.c)
 *     TxfCurrentWritableVersion @ 0x1C0026BAC (TxfCurrentWritableVersion.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfMakeTxfFcbLarge @ 0x1C013A24C (TxfMakeTxfFcbLarge.c)
 *     TxfLoadVscbFileSizes @ 0x1C0144604 (TxfLoadVscbFileSizes.c)
 */

__int64 __fastcall TxfSavepointProcessing(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        int a8,
        int a9)
{
  __int64 v11; // r13
  __int64 v13; // r14
  unsigned __int32 v14; // ebx
  __int64 v15; // rax
  char v16; // al
  char v17; // al
  int v18; // r8d
  __int64 i; // r15
  __int64 v20; // rax
  __int64 v21; // r13
  int v22; // eax
  int v23; // eax
  __int64 v24; // rcx
  char v26; // [rsp+30h] [rbp-48h]

  v11 = a2;
  v13 = *(_QWORD *)(a3 + 296);
  v14 = 0;
  v26 = 0;
  if ( !a7 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v13 + 136), 1u);
    v26 = 1;
  }
  if ( a6 )
  {
    v15 = *(_QWORD *)(a6 + 32);
    if ( v15 )
    {
      if ( (*(_DWORD *)(v15 + 4) & 0x8000) != 0 )
      {
        if ( !a1 || (v17 = *(_BYTE *)(a1 + 24), v17 != 18) && v17 != 5 )
        {
          v14 = -1072103384;
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_70;
          v18 = 2628784;
          goto LABEL_33;
        }
      }
    }
  }
  if ( a8 )
  {
    if ( a1 )
    {
      v16 = *(_BYTE *)(a1 + 24);
      if ( v16 != 5 && v16 != 18 && (*(_DWORD *)(*(_QWORD *)(v13 + 24) + 16LL) & 0x400) != 0 )
      {
        if ( a5 && (*(_DWORD *)(a5 + 4) & 2) != 0
          || a4 && (*(_DWORD *)(a4 + 496) & 0x40) != 0
          || (*(_DWORD *)(v13 + 4) & 0x800000) != 0 )
        {
          v14 = -1072103391;
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_70;
          v18 = 2628822;
          goto LABEL_33;
        }
        if ( a6 && a4 && *(_DWORD *)(a4 + 240) == 128 && *(_QWORD *)(a6 + 40) != *(_QWORD *)(a4 + 272) + 16LL )
        {
          v14 = -1072103384;
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_70;
          v18 = 2628835;
          goto LABEL_33;
        }
      }
    }
  }
  if ( !a9 )
    goto LABEL_70;
  if ( *(_QWORD *)(*(_QWORD *)(v13 + 24) + 320LL) != *(_QWORD *)(v13 + 24) + 320LL )
  {
    TxfMakeTxfFcbLarge(v13);
    if ( ClfsLsnGreater(
           (const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v13 + 24) + 320LL) - 24LL),
           (const CLFS_LSN *)(*(_QWORD *)(v13 + 48) + 40LL))
      || ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(v13 + 48) + 40LL)) )
    {
      if ( !a1 )
      {
        v14 = -1073741608;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_70;
        v18 = 2628892;
        goto LABEL_33;
      }
      TxfLogFcbInfoRecord(a1, v11, a3, 1, 0, 0LL);
      for ( i = *(_QWORD *)(*(_QWORD *)(a3 + 296) + 32LL); i; i = *(_QWORD *)(i + 72) )
      {
        v20 = TxfCurrentWritableVersion(i, 1, 0);
        if ( v20 && (*(_DWORD *)(v20 + 8) & 1) == 0 )
        {
          _InterlockedAnd((volatile signed __int32 *)(v20 + 8), 0xFFFFFEFF);
          v14 = 0;
        }
      }
      *(_QWORD *)(*(_QWORD *)(v13 + 48) + 40LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 24) + 320LL) - 24LL);
      *(_DWORD *)(v13 + 4) &= ~0x20000u;
    }
    if ( !ClfsLsnEqual(
            (const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v13 + 24) + 320LL) - 24LL),
            (const CLFS_LSN *)(*(_QWORD *)(v13 + 48) + 40LL))
      || !a4
      || *(_DWORD *)(a4 + 240) != 128 )
    {
      goto LABEL_13;
    }
    v21 = TxfCurrentWritableVersion(*(_QWORD *)(a4 + 512), 1, 0);
    v22 = *(_DWORD *)(v21 + 8);
    if ( (v22 & 0x100) == 0 )
    {
      if ( (v22 & 2) == 0 )
        goto LABEL_70;
      if ( !a1 )
      {
        v14 = -1073741608;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_70;
        v18 = 2628964;
LABEL_33:
        NtfsStatusTraceAndDebugInternal(0LL, v14, v18);
        goto LABEL_70;
      }
      TxfLogCurrentAttrSizesUndo(a1, a2, a4, 0);
      TxfLoadVscbFileSizes(a1, v21, a4);
      _InterlockedAnd((volatile signed __int32 *)(v21 + 8), 0xFFFFFFFB);
      _InterlockedOr((volatile signed __int32 *)(v21 + 8), 0x100u);
      v14 = 0;
    }
    v11 = a2;
  }
LABEL_13:
  if ( (*(_DWORD *)(*(_QWORD *)(v13 + 24) + 16LL) & 0x400) == 0 )
    goto LABEL_70;
  v23 = *(_DWORD *)(v13 + 4);
  if ( (v23 & 0x100) != 0 )
    goto LABEL_70;
  if ( (v23 & 0x8000) != 0 )
    goto LABEL_62;
  if ( a1 )
  {
    TxfLogFcbInfoRecord(a1, v11, a3, 1, 0, 0LL);
LABEL_62:
    if ( a4 )
    {
      v24 = *(_QWORD *)(a4 + 512);
      if ( (*(_DWORD *)(v24 + 24) & 8) == 0
        && *(_DWORD *)(a4 + 240) == 128
        && (*(_DWORD *)(TxfCurrentWritableVersion(v24, 1, 0) + 8) & 4) == 0 )
      {
        if ( a1 )
        {
          TxfLogCurrentAttrSizesUndo(a1, v11, a4, 1);
        }
        else
        {
          v14 = -1073741608;
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v18 = 2629045;
            goto LABEL_33;
          }
        }
      }
    }
    goto LABEL_70;
  }
  v14 = -1073741608;
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v18 = 2629015;
    goto LABEL_33;
  }
LABEL_70:
  if ( v26 )
    ExReleaseResourceLite(*(PERESOURCE *)(v13 + 136));
  return v14;
}
