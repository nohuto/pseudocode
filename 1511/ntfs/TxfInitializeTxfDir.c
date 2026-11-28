/*
 * XREFs of TxfInitializeTxfDir @ 0x1C0126DF4
 * Callers:
 *     TxfStartRm @ 0x1C012A7B8 (TxfStartRm.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C01CCA94 (TxfFsctlCreateSecondaryRm.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDecrementCloseCounts @ 0x1C000CAC0 (NtfsDecrementCloseCounts.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     NtfsIncrementCloseCounts @ 0x1C0016500 (NtfsIncrementCloseCounts.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsInitializeDirectory @ 0x1C0022DBC (NtfsInitializeDirectory.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_sq_guid_ @ 0x1C003DAD4 (WPP_SF_sq_guid_.c)
 *     TxfClearTxfDataAttribute @ 0x1C00478E0 (TxfClearTxfDataAttribute.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C0092C58 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C009DE28 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00A726C (NtfsDeleteInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateStandardInformation @ 0x1C00B4860 (NtfsUpdateStandardInformation.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 *     NtfsTeardownStructures @ 0x1C00DC6B0 (NtfsTeardownStructures.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01108F8 (NtfsInitializeFileInDirectory.c)
 *     TxfReadTxfEpoch @ 0x1C0129A80 (TxfReadTxfEpoch.c)
 *     TxfReadTxfDataAttribute @ 0x1C0129FB8 (TxfReadTxfDataAttribute.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C013B5DC (TxfAddTxfDataAttributeInternal.c)
 */

void __fastcall TxfInitializeTxfDir(_DWORD *a1, _QWORD *a2, unsigned __int8 a3, char a4, char a5)
{
  char v5; // r15
  __int64 v9; // r14
  __int64 v10; // r14
  __int64 v11; // rax
  __int64 v12; // rsi
  __int64 *v13; // r14
  _DWORD *v14; // r15
  __int64 v15; // rcx
  int v16; // r9d
  __int64 v17; // rcx
  __int64 *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v22; // [rsp+58h] [rbp-1B0h]
  int v23; // [rsp+70h] [rbp-198h] BYREF
  _QWORD *v24; // [rsp+78h] [rbp-190h]
  __int64 v25[12]; // [rsp+80h] [rbp-188h] BYREF
  _BYTE v26[8]; // [rsp+E0h] [rbp-128h] BYREF
  int v27; // [rsp+E8h] [rbp-120h]
  __int64 v28[7]; // [rsp+118h] [rbp-F0h] BYREF
  __int64 v29[7]; // [rsp+150h] [rbp-B8h] BYREF
  _QWORD v30[7]; // [rsp+188h] [rbp-80h] BYREF

  v5 = a4;
  v24 = a2;
  v9 = a2[2];
  if ( a2 == *(_QWORD **)(v9 + 6312) )
  {
    v10 = *(_QWORD *)(v9 + 6296);
    if ( !v10 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741608, 3342841);
      ExRaiseStatus(-1073741608);
    }
  }
  else
  {
    v10 = a2[12];
  }
  memset(v25, 0, 0x58uLL);
  NtfsAcquireExclusiveScbEx((__int64)a1, v10, 0);
  v11 = NtfsInitializeFileInDirectory(
          (__int64)a1,
          v10,
          0LL,
          L"\b\n",
          1u,
          0,
          0,
          a2 == *(_QWORD **)(a2[2] + 6312LL),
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
        && (!a1 || (a1[3] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_9642dd17efba8a219949903e1a253e4e_Traceguids,
          "TxfInitializeTxfDir",
          (char)a2,
          (__int64)(a2 + 84));
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1072103418, 3342888);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, *(_QWORD *)(v10 + 168) + 8, *(_QWORD *)(v10 + 168), 3342888LL);
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741823, 3342892);
    NtfsRaiseStatusInternal((__int64)a1, -1073741823, *(_QWORD *)(v10 + 168) + 8, *(_QWORD *)(v10 + 168), 3342892LL);
  }
  if ( (unsigned __int8)TxfReadTxfEpoch(a1, v11, &v23) && v23 != *(_DWORD *)(*(_QWORD *)(v12 + 280) + 584LL) )
  {
    TxfClearTxfDataAttribute((__int64)a1, v12);
    memset(v29, 0, sizeof(v29));
    *(_QWORD *)(v12 + 288) = 0LL;
    v29[0] = a2[11];
    v29[2] = 0LL;
    LODWORD(v29[1]) = 2;
    TxfAddTxfDataAttributeInternal((int)a1, (__int64)v29);
    NtfsCheckpointCurrentTransaction((__int64)a1);
  }
  *(_DWORD *)(v12 + 4) |= 0x20000u;
  v13 = a2 + 10;
  if ( !a2[10] )
  {
    NtfsInitializeDirectory((__int64)a1, v12, 0LL, 0, a2 + 10);
    NtfsIncrementCloseCounts(*v13, a2 == *(_QWORD **)(a2[2] + 6312LL), 0);
    if ( a3 )
    {
      *(_DWORD *)(v12 + 160) |= 0x80000000;
      NtfsUpdateStandardInformation((__int64)a1, v12);
    }
    else if ( *(int *)(v12 + 160) >= 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[3] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xBu,
          (__int64)&WPP_9642dd17efba8a219949903e1a253e4e_Traceguids,
          "TxfInitializeTxfDir",
          (char)a2,
          (__int64)(a2 + 84));
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1072103418, 3342974);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, v22 + 8, v22, 3342974LL);
    }
    v14 = (_DWORD *)(v12 + 8);
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            v12,
            (_DWORD *)(v12 + 8),
            144,
            &NtfsFileNameIndex,
            0LL,
            0,
            0LL,
            0,
            (__int64)v25) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[3] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xDu,
          (__int64)&WPP_9642dd17efba8a219949903e1a253e4e_Traceguids,
          "TxfInitializeTxfDir",
          (char)a2,
          (__int64)(a2 + 84));
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1072103418, 3343028);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, (int)v14, v22, 3343028LL);
    }
    if ( (*(_BYTE *)(*(unsigned int *)(v25[0] + *(unsigned __int16 *)(v25[0] + 20) + 16)
                   + v25[0]
                   + *(unsigned __int16 *)(v25[0] + 20)
                   + 28) & 3) != 2 )
    {
      a1[99] |= 0x2000u;
      if ( a5 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (a1[3] & 0x100000) == 0 )
        {
          WPP_SF_sq_guid_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xCu,
            (__int64)&WPP_9642dd17efba8a219949903e1a253e4e_Traceguids,
            "TxfInitializeTxfDir",
            (char)a2,
            (__int64)(a2 + 84));
        }
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, -1072103418, 3343009);
        NtfsRaiseStatusInternal((__int64)a1, -1072103418, (int)v14, v22, 3343009LL);
      }
    }
    if ( NtfsLookupInFileRecord((__int64)a1, v12, v14, 160, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v25) )
    {
      NtfsUpdateScbFromAttribute((__int64)a1, *v13, v25[0], v16);
      CcSetFileSizesEx(*(PFILE_OBJECT *)(*v13 + 264), (PCC_FILE_SIZES)(*v13 + 24));
    }
    NtfsCleanupAttributeContext(v15, v25);
    memset(v25, 0, 0x58uLL);
    v5 = a4;
  }
  if ( !(unsigned __int8)TxfReadTxfDataAttribute(a1, v12, v26) )
  {
    if ( !a3 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[3] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xEu,
          (__int64)&WPP_9642dd17efba8a219949903e1a253e4e_Traceguids,
          "TxfInitializeTxfDir",
          (char)a2,
          (__int64)(a2 + 84));
      }
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfTxfDir.c", 752, "Status", -1072103418);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1072103418, 3343089);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, v22 + 8, v22, 3343089LL);
    }
    memset(v28, 0, sizeof(v28));
    *(_QWORD *)(v12 + 288) = 0LL;
    v28[0] = a2[11];
    v28[2] = 0LL;
    LODWORD(v28[1]) = 2;
    v18 = v28;
    goto LABEL_27;
  }
  if ( (v27 & 0xFFFFFFFD) != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (a1[3] & 0x100000) == 0) )
    {
      WPP_SF_sq_guid_(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xFu,
        (__int64)&WPP_9642dd17efba8a219949903e1a253e4e_Traceguids,
        "TxfInitializeTxfDir",
        (char)a2,
        (__int64)(a2 + 84));
    }
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfTxfDir.c", 787, "Status", -1072103418);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, -1072103418, 3343124);
    NtfsRaiseStatusInternal((__int64)a1, -1072103418, v22 + 8, v22, 3343124LL);
  }
  if ( !v27 )
  {
    if ( a2 == *(_QWORD **)(a2[2] + 6312LL) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[3] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x10u,
          (__int64)&WPP_9642dd17efba8a219949903e1a253e4e_Traceguids,
          "TxfInitializeTxfDir",
          (char)a2,
          (__int64)(a2 + 84));
      }
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfTxfDir.c", 807, "Status", -1072103418);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1072103418, 3343144);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, v22 + 8, v22, 3343144LL);
    }
    memset(v30, 0, sizeof(v30));
    *(_QWORD *)(v12 + 288) = 0LL;
    v30[0] = a2[11];
    v30[2] = 0LL;
    LODWORD(v30[1]) = 2;
    v18 = v30;
LABEL_27:
    TxfAddTxfDataAttributeInternal((int)a1, (__int64)v18);
    NtfsCleanupAttributeContext(v19, v25);
    memset(v25, 0, 0x58uLL);
  }
  if ( v5 && !a2[9] )
  {
    a2[9] = NtfsCreateInternalAttributeStream((__int64)a1, *v13, 1, 2, 0LL, 0LL);
    NtfsDecrementCloseCounts((int)a1, *v13, 0, a2 == *(_QWORD **)(a2[2] + 6312LL), 0, 0, 0LL);
  }
  if ( !*(_WORD *)(*v13 + 632) )
    NtfsBuildNormalizedNameWithTxfIsolation(
      (__int64)a1,
      *(_QWORD *)(*v13 + 168),
      *v13,
      0,
      0LL,
      0LL,
      (_OWORD *)(*v13 + 632));
  if ( a1[5] )
    NtfsCheckpointCurrentTransaction((__int64)a1);
  NtfsDeleteInternalAttributeStream(v17, *v13, 0);
  NtfsCleanupAttributeContext(v20, v25);
}
