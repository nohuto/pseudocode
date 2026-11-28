/*
 * XREFs of TxfInitializeTxfDir @ 0x1C01432E4
 * Callers:
 *     TxfStartRm @ 0x1C0146DCC (TxfStartRm.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C01EC160 (TxfFsctlCreateSecondaryRm.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDecrementCloseCounts @ 0x1C0009100 (NtfsDecrementCloseCounts.c)
 *     NtfsSetCcFileSizes @ 0x1C001211C (NtfsSetCcFileSizes.c)
 *     NtfsIncrementCloseCounts @ 0x1C0013AB0 (NtfsIncrementCloseCounts.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsInitializeDirectory @ 0x1C0024258 (NtfsInitializeDirectory.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     WPP_SF_sq_guid_ @ 0x1C003F800 (WPP_SF_sq_guid_.c)
 *     TxfClearTxfDataAttribute @ 0x1C004B1B0 (TxfClearTxfDataAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00AEC08 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00BF524 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x1C00C1BB0 (NtfsTeardownStructures.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateStandardInformation @ 0x1C00DA8B4 (NtfsUpdateStandardInformation.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F9088 (NtfsCreateInternalAttributeStream.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0122C00 (NtfsInitializeFileInDirectory.c)
 *     TxfReadTxfEpoch @ 0x1C01460B4 (TxfReadTxfEpoch.c)
 *     TxfReadTxfDataAttribute @ 0x1C01465E4 (TxfReadTxfDataAttribute.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C0153FA4 (TxfAddTxfDataAttributeInternal.c)
 */

void __fastcall TxfInitializeTxfDir(_DWORD *a1, _QWORD *a2, unsigned __int8 a3, char a4, char a5)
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
  __int64 v18; // rcx
  __int64 *v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rcx
  size_t v22; // [rsp+40h] [rbp-1C8h]
  size_t v23; // [rsp+40h] [rbp-1C8h]
  int v25; // [rsp+58h] [rbp-1B0h]
  int v26; // [rsp+68h] [rbp-1A0h] BYREF
  _DWORD *v27; // [rsp+70h] [rbp-198h]
  _QWORD *v28; // [rsp+78h] [rbp-190h]
  __int64 v29[12]; // [rsp+80h] [rbp-188h] BYREF
  _BYTE v30[8]; // [rsp+E0h] [rbp-128h] BYREF
  int v31; // [rsp+E8h] [rbp-120h]
  __int64 v32[7]; // [rsp+118h] [rbp-F0h] BYREF
  __int64 v33[7]; // [rsp+150h] [rbp-B8h] BYREF
  _QWORD v34[7]; // [rsp+188h] [rbp-80h] BYREF

  v5 = a4;
  v27 = a1;
  v28 = a2;
  v9 = a2[2];
  if ( a2 == *(_QWORD **)(v9 + 6368) )
  {
    v10 = *(_QWORD *)(v9 + 6352);
    if ( !v10 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000D8, 3342832LL);
      ExRaiseStatus(-1073741608);
    }
  }
  else
  {
    v10 = a2[12];
  }
  memset(v29, 0, 0x58uLL);
  NtfsAcquireExclusiveScbEx((__int64)a1, v10, 0);
  v11 = NtfsInitializeFileInDirectory(
          (__int64)a1,
          v10,
          0LL,
          L"\b\n",
          1u,
          0,
          0,
          a2 == *(_QWORD **)(a2[2] + 6368LL),
          a3,
          0);
  v12 = v11;
  v25 = v11;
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
          (__int64)&WPP_0f84c2ecf76734b689b524c8b9c0abc4_Traceguids,
          "TxfInitializeTxfDir",
          (char)a2,
          (__int64)(a2 + 84));
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 3342879LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, *(_QWORD *)(v10 + 168) + 8, *(_QWORD *)(v10 + 168), 3342879LL);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000001, 3342883LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741823, *(_QWORD *)(v10 + 168) + 8, *(_QWORD *)(v10 + 168), 3342883LL);
  }
  if ( (unsigned __int8)TxfReadTxfEpoch(a1, v11, &v26) && v26 != *(_DWORD *)(*(_QWORD *)(v12 + 288) + 584LL) )
  {
    TxfClearTxfDataAttribute((__int64)a1, v12);
    memset(v32, 0, sizeof(v32));
    *(_QWORD *)(v12 + 296) = 0LL;
    v32[0] = a2[11];
    v32[2] = 0LL;
    LODWORD(v32[1]) = 2;
    TxfAddTxfDataAttributeInternal((int)a1, (__int64)v32);
    NtfsCheckpointCurrentTransaction((__int64)a1);
  }
  *(_DWORD *)(v12 + 4) |= 0x20000u;
  v13 = a2 + 10;
  if ( !a2[10] )
  {
    NtfsInitializeDirectory((__int64)a1, v12, 0LL, 0, a2 + 10);
    NtfsIncrementCloseCounts(*v13, a2 == *(_QWORD **)(a2[2] + 6368LL), 0);
    if ( a3 )
    {
      *(_DWORD *)(v12 + 160) |= 0x80000000;
      NtfsUpdateStandardInformation((__int64)a1, v12);
    }
    else if ( *(_DWORD *)(v12 + 160) >= v14 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[3] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xBu,
          (__int64)&WPP_0f84c2ecf76734b689b524c8b9c0abc4_Traceguids,
          "TxfInitializeTxfDir",
          (char)a2,
          (__int64)(a2 + 84));
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 3342965LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, v25 + 8, v25, 3342965LL);
    }
    v15 = (_DWORD *)(v12 + 8);
    LODWORD(v22) = 0;
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            v12,
            (_DWORD *)(v12 + 8),
            144,
            &NtfsFileNameIndex,
            0LL,
            0,
            0LL,
            v22,
            (__int64)v29) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[3] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xDu,
          (__int64)&WPP_0f84c2ecf76734b689b524c8b9c0abc4_Traceguids,
          "TxfInitializeTxfDir",
          (char)a2,
          (__int64)(a2 + 84));
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 3343019LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, (int)v15, v25, 3343019LL);
    }
    if ( (*(_BYTE *)(*(unsigned int *)(v29[0] + *(unsigned __int16 *)(v29[0] + 20) + 16)
                   + v29[0]
                   + *(unsigned __int16 *)(v29[0] + 20)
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
            (__int64)&WPP_0f84c2ecf76734b689b524c8b9c0abc4_Traceguids,
            "TxfInitializeTxfDir",
            (char)a2,
            (__int64)(a2 + 84));
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 3343000LL);
        NtfsRaiseStatusInternal((__int64)a1, -1072103418, (int)v15, v25, 3343000LL);
      }
    }
    LODWORD(v23) = 0;
    if ( NtfsLookupInFileRecord((__int64)a1, v12, v15, 160, &NtfsFileNameIndex, 0LL, 0, 0LL, v23, (__int64)v29) )
    {
      NtfsUpdateScbFromAttribute((__int64)a1, *v13, v29[0], v17);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(*v13 + 264), (struct _CC_FILE_SIZES *)(*v13 + 24));
    }
    NtfsCleanupAttributeContext(v16, v29);
    memset(v29, 0, 0x58uLL);
    v5 = a4;
  }
  if ( !(unsigned __int8)TxfReadTxfDataAttribute(a1, v12, v30) )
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
          (__int64)&WPP_0f84c2ecf76734b689b524c8b9c0abc4_Traceguids,
          "TxfInitializeTxfDir",
          (char)a2,
          (__int64)(a2 + 84));
      }
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfTxfDir.c", 743, "Status", -1072103418);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 3343080LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, v25 + 8, v25, 3343080LL);
    }
    memset(v33, 0, sizeof(v33));
    *(_QWORD *)(v12 + 296) = 0LL;
    v33[0] = a2[11];
    v33[2] = 0LL;
    LODWORD(v33[1]) = 2;
    v19 = v33;
    goto LABEL_27;
  }
  if ( (v31 & 0xFFFFFFFD) != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (a1[3] & 0x100000) == 0) )
    {
      WPP_SF_sq_guid_(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xFu,
        (__int64)&WPP_0f84c2ecf76734b689b524c8b9c0abc4_Traceguids,
        "TxfInitializeTxfDir",
        (char)a2,
        (__int64)(a2 + 84));
    }
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfTxfDir.c", 778, "Status", -1072103418);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 3343115LL);
    NtfsRaiseStatusInternal((__int64)a1, -1072103418, v25 + 8, v25, 3343115LL);
  }
  if ( !v31 )
  {
    if ( a2 == *(_QWORD **)(a2[2] + 6368LL) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[3] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x10u,
          (__int64)&WPP_0f84c2ecf76734b689b524c8b9c0abc4_Traceguids,
          "TxfInitializeTxfDir",
          (char)a2,
          (__int64)(a2 + 84));
      }
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfTxfDir.c", 798, "Status", -1072103418);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190006, 3343135LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, v25 + 8, v25, 3343135LL);
    }
    memset(v34, 0, sizeof(v34));
    *(_QWORD *)(v12 + 296) = 0LL;
    v34[0] = a2[11];
    v34[2] = 0LL;
    LODWORD(v34[1]) = 2;
    v19 = v34;
LABEL_27:
    TxfAddTxfDataAttributeInternal((int)a1, (__int64)v19);
    NtfsCleanupAttributeContext(v20, v29);
    memset(v29, 0, 0x58uLL);
  }
  if ( v5 && !a2[9] )
  {
    a2[9] = NtfsCreateInternalAttributeStream((__int64)a1, *v13, 1, 2, 0LL, 0LL);
    NtfsDecrementCloseCounts((int)a1, *v13, 0, a2 == *(_QWORD **)(a2[2] + 6368LL), 0, 0, 0LL);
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
  NtfsDeleteInternalAttributeStream(v18, *v13, 0, 0);
  NtfsCleanupAttributeContext(v21, v29);
}
