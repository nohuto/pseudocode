/*
 * XREFs of TxfInitializeTxfDir @ 0x1C01291DC
 * Callers:
 *     TxfStartRm @ 0x1C01267D0 (TxfStartRm.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C01FB19C (TxfFsctlCreateSecondaryRm.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsIncrementCloseCounts @ 0x1C000AFF0 (NtfsIncrementCloseCounts.c)
 *     NtfsDecrementCloseCounts @ 0x1C000D430 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSetCcFileSizes @ 0x1C000E144 (NtfsSetCcFileSizes.c)
 *     NtfsInitializeDirectory @ 0x1C001FDC8 (NtfsInitializeDirectory.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     WPP_SF_sq_guid_ @ 0x1C00442F4 (WPP_SF_sq_guid_.c)
 *     TxfClearTxfDataAttribute @ 0x1C004E4F8 (TxfClearTxfDataAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsTeardownStructures @ 0x1C00C3FE0 (NtfsTeardownStructures.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x1C00F7824 (NtfsUpdateStandardInformation.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00FF464 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C011D530 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsInitializeFileInDirectory @ 0x1C011E7F4 (NtfsInitializeFileInDirectory.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0120914 (NtfsDeleteInternalAttributeStream.c)
 *     TxfReadTxfEpoch @ 0x1C0123870 (TxfReadTxfEpoch.c)
 *     TxfReadTxfDataAttribute @ 0x1C01238A0 (TxfReadTxfDataAttribute.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C015E0E0 (TxfAddTxfDataAttributeInternal.c)
 */

void __fastcall TxfInitializeTxfDir(__int64 a1, _QWORD *a2, unsigned __int8 a3, char a4, char a5)
{
  char v5; // r15
  __int64 v9; // r14
  __int64 v10; // r14
  __int64 v11; // rax
  __int64 v12; // rsi
  __int64 *v13; // r14
  int v14; // r8d
  _DWORD *v15; // r15
  __int64 v16; // rcx
  int v17; // r9d
  _QWORD *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v22; // [rsp+58h] [rbp-1B0h]
  int v23; // [rsp+68h] [rbp-1A0h] BYREF
  __int64 v24; // [rsp+70h] [rbp-198h]
  _QWORD *v25; // [rsp+78h] [rbp-190h]
  __int64 v26[12]; // [rsp+80h] [rbp-188h] BYREF
  _BYTE v27[8]; // [rsp+E0h] [rbp-128h] BYREF
  int v28; // [rsp+E8h] [rbp-120h]
  _QWORD v29[7]; // [rsp+118h] [rbp-F0h] BYREF
  _QWORD v30[7]; // [rsp+150h] [rbp-B8h] BYREF
  _QWORD v31[7]; // [rsp+188h] [rbp-80h] BYREF

  v5 = a4;
  v24 = a1;
  v25 = a2;
  v9 = a2[2];
  if ( a2 == *(_QWORD **)(v9 + 6304) )
  {
    v10 = *(_QWORD *)(v9 + 6288);
    if ( !v10 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 3342833LL);
      ExRaiseStatus(-1073741608);
    }
  }
  else
  {
    v10 = a2[12];
  }
  memset(v26, 0, 0x58uLL);
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v10, 0);
  v11 = NtfsInitializeFileInDirectory(
          (_DWORD *)a1,
          v10,
          0LL,
          L"\b\n",
          1u,
          0,
          0,
          a2 == *(_QWORD **)(a2[2] + 6304LL),
          a3,
          0);
  v12 = v11;
  v22 = v11;
  if ( !v11 )
  {
    if ( !a3 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_ee2a56b430f43415859c9ddb8d07d736_Traceguids,
          "TxfInitializeTxfDir",
          (char)a2,
          (__int64)(a2 + 84));
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3222863878LL, 3342880LL);
      NtfsRaiseStatusInternal(a1, -1072103418, *(_QWORD *)(v10 + 168) + 8, *(_QWORD *)(v10 + 168), 3342880LL);
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225473LL, 3342884LL);
    NtfsRaiseStatusInternal(a1, -1073741823, *(_QWORD *)(v10 + 168) + 8, *(_QWORD *)(v10 + 168), 3342884LL);
  }
  if ( TxfReadTxfEpoch(a1, v11, &v23) && v23 != *(_DWORD *)(*(_QWORD *)(v12 + 288) + 584LL) )
  {
    TxfClearTxfDataAttribute(a1, v12);
    memset(v29, 0, sizeof(v29));
    *(_QWORD *)(v12 + 296) = 0LL;
    v29[0] = a2[11];
    v29[2] = 0LL;
    LODWORD(v29[1]) = 2;
    TxfAddTxfDataAttributeInternal(a1, (_DWORD)a2, v12, 0, (__int64)v29);
    NtfsCheckpointCurrentTransaction(a1);
  }
  *(_DWORD *)(v12 + 4) |= 0x20000u;
  v13 = a2 + 10;
  if ( !a2[10] )
  {
    NtfsInitializeDirectory(a1, v12, 0LL, 0, a2 + 10);
    NtfsIncrementCloseCounts(*v13, a2 == *(_QWORD **)(a2[2] + 6304LL), 0);
    if ( a3 )
    {
      *(_DWORD *)(v12 + 160) |= 0x80000000;
      NtfsUpdateStandardInformation(a1, v12);
    }
    else if ( *(_DWORD *)(v12 + 160) >= v14 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xBu,
          (__int64)&WPP_ee2a56b430f43415859c9ddb8d07d736_Traceguids,
          "TxfInitializeTxfDir",
          (char)a2,
          (__int64)(a2 + 84));
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3222863878LL, 3342966LL);
      NtfsRaiseStatusInternal(a1, -1072103418, v22 + 8, v22, 3342966LL);
    }
    v15 = (_DWORD *)(v12 + 8);
    if ( !NtfsLookupInFileRecord(a1, v12, (_DWORD *)(v12 + 8), 144, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v26) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xDu,
          (__int64)&WPP_ee2a56b430f43415859c9ddb8d07d736_Traceguids,
          "TxfInitializeTxfDir",
          (char)a2,
          (__int64)(a2 + 84));
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3222863878LL, 3343020LL);
      NtfsRaiseStatusInternal(a1, -1072103418, (int)v15, v22, 3343020LL);
    }
    if ( (*(_BYTE *)(*(unsigned int *)(v26[0] + *(unsigned __int16 *)(v26[0] + 20) + 16)
                   + v26[0]
                   + *(unsigned __int16 *)(v26[0] + 20)
                   + 28) & 3) != 2 )
    {
      *(_DWORD *)(a1 + 396) |= 0x2000u;
      if ( a5 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
        {
          WPP_SF_sq_guid_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xCu,
            (__int64)&WPP_ee2a56b430f43415859c9ddb8d07d736_Traceguids,
            "TxfInitializeTxfDir",
            (char)a2,
            (__int64)(a2 + 84));
        }
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3222863878LL, 3343001LL);
        NtfsRaiseStatusInternal(a1, -1072103418, (int)v15, v22, 3343001LL);
      }
    }
    if ( NtfsLookupInFileRecord(a1, v12, v15, 160, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v26) )
    {
      NtfsUpdateScbFromAttribute(a1, *v13, v26[0], v17);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(*v13 + 264), *v13, (struct _CC_FILE_SIZES *)(*v13 + 24));
    }
    NtfsCleanupAttributeContext(v16, v26);
    memset(v26, 0, 0x58uLL);
    v5 = a4;
  }
  if ( !TxfReadTxfDataAttribute(a1, v12, (__int64)v27) )
  {
    if ( !a3 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xEu,
          (__int64)&WPP_ee2a56b430f43415859c9ddb8d07d736_Traceguids,
          "TxfInitializeTxfDir",
          (char)a2,
          (__int64)(a2 + 84));
      }
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfTxfDir.c", 745, "Status", -1072103418);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3222863878LL, 3343082LL);
      NtfsRaiseStatusInternal(a1, -1072103418, v22 + 8, v22, 3343082LL);
    }
    memset(v30, 0, sizeof(v30));
    *(_QWORD *)(v12 + 296) = 0LL;
    v30[0] = a2[11];
    v30[2] = 0LL;
    LODWORD(v30[1]) = 2;
    v18 = v30;
LABEL_16:
    TxfAddTxfDataAttributeInternal(a1, (_DWORD)a2, v12, 0, (__int64)v18);
    NtfsCleanupAttributeContext(v19, v26);
    memset(v26, 0, 0x58uLL);
    goto LABEL_17;
  }
  if ( (v28 & 0xFFFFFFFD) != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_sq_guid_(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xFu,
        (__int64)&WPP_ee2a56b430f43415859c9ddb8d07d736_Traceguids,
        "TxfInitializeTxfDir",
        (char)a2,
        (__int64)(a2 + 84));
    }
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfTxfDir.c", 780, "Status", -1072103418);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3222863878LL, 3343117LL);
    NtfsRaiseStatusInternal(a1, -1072103418, v22 + 8, v22, 3343117LL);
  }
  if ( !v28 )
  {
    if ( a2 == *(_QWORD **)(a2[2] + 6304LL) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x10u,
          (__int64)&WPP_ee2a56b430f43415859c9ddb8d07d736_Traceguids,
          "TxfInitializeTxfDir",
          (char)a2,
          (__int64)(a2 + 84));
      }
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfTxfDir.c", 800, "Status", -1072103418);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3222863878LL, 3343137LL);
      NtfsRaiseStatusInternal(a1, -1072103418, v22 + 8, v22, 3343137LL);
    }
    memset(v31, 0, sizeof(v31));
    *(_QWORD *)(v12 + 296) = 0LL;
    v31[0] = a2[11];
    v31[2] = 0LL;
    LODWORD(v31[1]) = 2;
    v18 = v31;
    goto LABEL_16;
  }
LABEL_17:
  if ( v5 && !a2[9] )
  {
    a2[9] = NtfsCreateInternalAttributeStream(a1, *v13, 1, 2, 0LL, 0LL);
    NtfsDecrementCloseCounts(a1, *v13, 0, a2 == *(_QWORD **)(a2[2] + 6304LL), 0, 0, 0LL);
  }
  if ( !*(_WORD *)(*v13 + 640) )
    NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(*v13 + 168), *v13, 0, 0LL, 0LL, (_OWORD *)(*v13 + 640));
  if ( *(_DWORD *)(a1 + 20) )
    NtfsCheckpointCurrentTransaction(a1);
  NtfsDeleteInternalAttributeStream(a1, *v13, 0, 0);
  NtfsCleanupAttributeContext(v20, v26);
}
