/*
 * XREFs of TxfInitializeTxfDir @ 0x1C012B424
 * Callers:
 *     TxfStartRm @ 0x1C012ED24 (TxfStartRm.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C01D6AC4 (TxfFsctlCreateSecondaryRm.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsIncrementCloseCounts @ 0x1C0007058 (NtfsIncrementCloseCounts.c)
 *     NtfsDecrementCloseCounts @ 0x1C000E9B0 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSetCcFileSizes @ 0x1C0010B94 (NtfsSetCcFileSizes.c)
 *     NtfsInitializeDirectory @ 0x1C002353C (NtfsInitializeDirectory.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     WPP_SF_sq_guid_ @ 0x1C003C82C (WPP_SF_sq_guid_.c)
 *     TxfClearTxfDataAttribute @ 0x1C0049A80 (TxfClearTxfDataAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00A1150 (NtfsCreateInternalAttributeStream.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00A436C (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsTeardownStructures @ 0x1C00C2740 (NtfsTeardownStructures.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x1C00E8614 (NtfsUpdateStandardInformation.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00F8D40 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0122784 (NtfsInitializeFileInDirectory.c)
 *     TxfReadTxfEpoch @ 0x1C012E01C (TxfReadTxfEpoch.c)
 *     TxfReadTxfDataAttribute @ 0x1C012E540 (TxfReadTxfDataAttribute.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C01DAFEC (TxfAddTxfDataAttributeInternal.c)
 */

void __fastcall TxfInitializeTxfDir(__int64 a1, _QWORD *a2, unsigned __int8 a3, char a4, char a5)
{
  char v5; // r15
  __int64 v9; // r14
  __int64 v10; // r14
  __int64 v11; // rax
  __int64 v12; // rsi
  __int64 *v13; // r14
  _DWORD *v14; // r15
  __int64 v15; // rcx
  signed __int64 v16; // r9
  __int64 v17; // rcx
  _QWORD *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx
  size_t v21; // [rsp+40h] [rbp-1C8h]
  size_t v22; // [rsp+40h] [rbp-1C8h]
  int v24; // [rsp+58h] [rbp-1B0h]
  int v25; // [rsp+68h] [rbp-1A0h] BYREF
  __int64 v26; // [rsp+70h] [rbp-198h]
  _QWORD *v27; // [rsp+78h] [rbp-190h]
  __int64 v28[12]; // [rsp+80h] [rbp-188h] BYREF
  int v29; // [rsp+E8h] [rbp-120h]
  _QWORD v30[7]; // [rsp+118h] [rbp-F0h] BYREF
  _QWORD v31[7]; // [rsp+150h] [rbp-B8h] BYREF
  _QWORD v32[7]; // [rsp+188h] [rbp-80h] BYREF

  v5 = a4;
  v26 = a1;
  v27 = a2;
  v9 = a2[2];
  if ( a2 == *(_QWORD **)(v9 + 6320) )
  {
    v10 = *(_QWORD *)(v9 + 6304);
    if ( !v10 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 3342834LL);
      ExRaiseStatus(-1073741608);
    }
  }
  else
  {
    v10 = a2[12];
  }
  memset(v28, 0, 0x58uLL);
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v10, 0);
  v11 = NtfsInitializeFileInDirectory(
          (_QWORD *)a1,
          v10,
          0LL,
          L"\b\n",
          1u,
          0,
          0,
          a2 == *(_QWORD **)(a2[2] + 6320LL),
          a3,
          0);
  v12 = v11;
  v24 = v11;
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
          (__int64)&WPP_2725fa68ecc7361188f772d737bf9dc4_Traceguids,
          "TxfInitializeTxfDir",
          (char)a2,
          (__int64)(a2 + 84));
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190006, 3342881LL);
      NtfsRaiseStatusInternal(a1, -1072103418, *(_QWORD *)(v10 + 168) + 8, *(_QWORD *)(v10 + 168), 3342881LL);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000001, 3342885LL);
    NtfsRaiseStatusInternal(a1, -1073741823, *(_QWORD *)(v10 + 168) + 8, *(_QWORD *)(v10 + 168), 3342885LL);
  }
  if ( (unsigned __int8)TxfReadTxfEpoch(a1, v11, &v25) && v25 != *(_DWORD *)(*(_QWORD *)(v12 + 280) + 584LL) )
  {
    TxfClearTxfDataAttribute(a1, v12);
    memset(v30, 0, sizeof(v30));
    *(_QWORD *)(v12 + 288) = 0LL;
    v30[0] = a2[11];
    v30[2] = 0LL;
    LODWORD(v30[1]) = 2;
    TxfAddTxfDataAttributeInternal(a1, v30);
    NtfsCheckpointCurrentTransaction(a1);
  }
  *(_DWORD *)(v12 + 4) |= 0x20000u;
  v13 = a2 + 10;
  if ( !a2[10] )
  {
    NtfsInitializeDirectory(a1, v12, 0LL, 0, a2 + 10);
    NtfsIncrementCloseCounts(*v13, a2 == *(_QWORD **)(a2[2] + 6320LL), 0);
    if ( a3 )
    {
      *(_DWORD *)(v12 + 160) |= 0x80000000;
      NtfsUpdateStandardInformation(a1, v12);
    }
    else if ( *(int *)(v12 + 160) >= 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xBu,
          (__int64)&WPP_2725fa68ecc7361188f772d737bf9dc4_Traceguids,
          "TxfInitializeTxfDir",
          (char)a2,
          (__int64)(a2 + 84));
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190006, 3342967LL);
      NtfsRaiseStatusInternal(a1, -1072103418, v24 + 8, v24, 3342967LL);
    }
    v14 = (_DWORD *)(v12 + 8);
    LODWORD(v21) = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            v12,
            (_DWORD *)(v12 + 8),
            0x90u,
            &NtfsFileNameIndex,
            0LL,
            0,
            0LL,
            v21,
            (__int64)v28) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xDu,
          (__int64)&WPP_2725fa68ecc7361188f772d737bf9dc4_Traceguids,
          "TxfInitializeTxfDir",
          (char)a2,
          (__int64)(a2 + 84));
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190006, 3343021LL);
      NtfsRaiseStatusInternal(a1, -1072103418, (int)v14, v24, 3343021LL);
    }
    if ( (*(_BYTE *)(*(unsigned int *)(v28[0] + *(unsigned __int16 *)(v28[0] + 20) + 16)
                   + v28[0]
                   + *(unsigned __int16 *)(v28[0] + 20)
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
            (__int64)&WPP_2725fa68ecc7361188f772d737bf9dc4_Traceguids,
            "TxfInitializeTxfDir",
            (char)a2,
            (__int64)(a2 + 84));
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0190006, 3343002LL);
        NtfsRaiseStatusInternal(a1, -1072103418, (int)v14, v24, 3343002LL);
      }
    }
    LODWORD(v22) = 0;
    if ( NtfsLookupInFileRecord(a1, v12, v14, 0xA0u, &NtfsFileNameIndex, 0LL, 0, 0LL, v22, (__int64)v28) )
    {
      NtfsUpdateScbFromAttribute(a1, *v13, v28[0], v16);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(*v13 + 264), (struct _CC_FILE_SIZES *)(*v13 + 24));
    }
    NtfsCleanupAttributeContext(v15, v28);
    memset(v28, 0, 0x58uLL);
    v5 = a4;
  }
  if ( !(unsigned __int8)TxfReadTxfDataAttribute(a1, v12) )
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
          (__int64)&WPP_2725fa68ecc7361188f772d737bf9dc4_Traceguids,
          "TxfInitializeTxfDir",
          (char)a2,
          (__int64)(a2 + 84));
      }
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfTxfDir.c", 745, "Status", -1072103418);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190006, 3343082LL);
      NtfsRaiseStatusInternal(a1, -1072103418, v24 + 8, v24, 3343082LL);
    }
    memset(v31, 0, sizeof(v31));
    *(_QWORD *)(v12 + 288) = 0LL;
    v31[0] = a2[11];
    v31[2] = 0LL;
    LODWORD(v31[1]) = 2;
    v18 = v31;
    goto LABEL_97;
  }
  if ( (v29 & 0xFFFFFFFD) != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_sq_guid_(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xFu,
        (__int64)&WPP_2725fa68ecc7361188f772d737bf9dc4_Traceguids,
        "TxfInitializeTxfDir",
        (char)a2,
        (__int64)(a2 + 84));
    }
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfTxfDir.c", 780, "Status", -1072103418);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0190006, 3343117LL);
    NtfsRaiseStatusInternal(a1, -1072103418, v24 + 8, v24, 3343117LL);
  }
  if ( !v29 )
  {
    if ( a2 == *(_QWORD **)(a2[2] + 6320LL) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x10u,
          (__int64)&WPP_2725fa68ecc7361188f772d737bf9dc4_Traceguids,
          "TxfInitializeTxfDir",
          (char)a2,
          (__int64)(a2 + 84));
      }
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfTxfDir.c", 800, "Status", -1072103418);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190006, 3343137LL);
      NtfsRaiseStatusInternal(a1, -1072103418, v24 + 8, v24, 3343137LL);
    }
    memset(v32, 0, sizeof(v32));
    *(_QWORD *)(v12 + 288) = 0LL;
    v32[0] = a2[11];
    v32[2] = 0LL;
    LODWORD(v32[1]) = 2;
    v18 = v32;
LABEL_97:
    TxfAddTxfDataAttributeInternal(a1, v18);
    NtfsCleanupAttributeContext(v19, v28);
    memset(v28, 0, 0x58uLL);
  }
  if ( v5 && !a2[9] )
  {
    a2[9] = NtfsCreateInternalAttributeStream(a1, *v13, 1, 2, 0LL, 0LL);
    NtfsDecrementCloseCounts(a1, *v13, 0, a2 == *(_QWORD **)(a2[2] + 6320LL), 0, 0, 0LL);
  }
  if ( !*(_WORD *)(*v13 + 632) )
    NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(*v13 + 168), *v13, 0, 0LL, 0LL, (_OWORD *)(*v13 + 632));
  if ( *(_DWORD *)(a1 + 20) )
    NtfsCheckpointCurrentTransaction(a1);
  NtfsDeleteInternalAttributeStream(v17, *v13, 0);
  NtfsCleanupAttributeContext(v20, v28);
}
