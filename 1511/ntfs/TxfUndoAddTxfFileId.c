/*
 * XREFs of TxfUndoAddTxfFileId @ 0x1C01D0364
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C01DA74C (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextUndo @ 0x1C01E3DBC (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_sq_guid_ @ 0x1C003DAD4 (WPP_SF_sq_guid_.c)
 *     TxfClearTxfDataAttribute @ 0x1C00478E0 (TxfClearTxfDataAttribute.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0129AAC (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfAddTxfDataAttribute @ 0x1C013B518 (TxfAddTxfDataAttribute.c)
 *     TxfComputeChildOpenResultCode @ 0x1C01CEFC8 (TxfComputeChildOpenResultCode.c)
 *     TxfOpenFileCheckId @ 0x1C01CF5C4 (TxfOpenFileCheckId.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1C01D382C (TxfOpenByNameInParentWithHandle.c)
 */

__int64 __fastcall TxfUndoAddTxfFileId(__int64 a1, __int64 a2, __int64 a3, CLFS_LSN *a4, _QWORD *a5, __int64 a6)
{
  int v8; // ebx
  const CLFS_LSN *v9; // rsi
  char v10; // r12
  char v11; // r15
  __int64 *v12; // r14
  int v14; // ebx
  int v15; // eax
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // edx
  unsigned __int64 v19; // rax
  __int64 v20; // rcx
  unsigned __int64 v21; // rax
  __int64 v22; // rcx
  int v23; // ecx
  int v24; // ecx
  const char *v25; // rax
  int v26; // eax
  __int64 ullOffset; // rdx
  int plsn2; // [rsp+20h] [rbp-C8h]
  int v29; // [rsp+28h] [rbp-C0h]
  __int64 v30; // [rsp+78h] [rbp-70h] BYREF
  const CLFS_LSN *v31; // [rsp+80h] [rbp-68h]
  __int64 v32; // [rsp+88h] [rbp-60h] BYREF
  int v33[2]; // [rsp+90h] [rbp-58h]
  _QWORD v34[10]; // [rsp+98h] [rbp-50h] BYREF
  __int64 v36; // [rsp+F8h] [rbp+10h]

  v8 = 0;
  v30 = 0LL;
  v9 = 0LL;
  v31 = 0LL;
  v10 = 0;
  v11 = 0;
  v12 = *(__int64 **)(a2 + 208);
  v34[1] = v12;
  ExAcquireFastMutex((PFAST_MUTEX)(v12[3] + 472));
  *(_QWORD *)v33 = a3 + 8;
  if ( v12[86] < *(_QWORD *)(a3 + 8) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_sq_guid_(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_d2a4a7582de407443224dbf4e6658373_Traceguids,
        "TxfUndoAddTxfFileId",
        (char)v12,
        (__int64)(v12 + 84));
    }
    v8 = -1072103418;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1072103418, 2557713);
    v9 = v31;
    v10 = 0;
    v11 = 0;
  }
  ExReleaseFastMutex((PFAST_MUTEX)(v12[3] + 472));
  if ( v8 < 0 )
    return (unsigned int)v8;
  v14 = a2;
  if ( (int)TxfOpenFileCheckId(a1, a2, a3, a3 + 80, 0LL, 2, 0, 0LL, &v30, v34) >= 0 )
  {
    v36 = *(_QWORD *)(v34[0] + 24LL);
    v8 = TxfOpenByNameInParentWithHandle(
           a1,
           v14,
           v30,
           (unsigned int)a3 + *(unsigned __int16 *)(a3 + 98),
           *(_WORD *)(a3 + 96),
           v29,
           a6,
           (__int64)&v32);
    NtfsAcquireSharedVcb(a1, v12[2], 0);
    if ( v32 )
    {
      v9 = *(const CLFS_LSN **)(*(_QWORD *)(v32 + 24) + 168LL);
      NtfsAcquireExclusiveFcb(a1, (__int64)v9, 0LL, 0);
    }
    NtfsAcquireExclusiveScbEx(a1, v36, 0);
    v15 = TxfComputeChildOpenResultCode(v8, v9, *(const CLFS_LSN **)(v36 + 168), *(_QWORD **)v33, a4);
    v18 = v15;
    if ( (unsigned __int16)v15 != 529 && (unsigned __int16)v15 != 548 )
    {
      if ( (unsigned __int16)v15 == 642 || (unsigned __int16)v15 == 2178 )
      {
        if ( v8 == -1072103368 )
          goto LABEL_42;
        v10 = 1;
      }
      else if ( (unsigned __int16)v15 != 4608 )
      {
        if ( (unsigned __int16)v15 == 0x2000 )
        {
          if ( v8 == -1073741801
            || (v19 = (unsigned int)(v8 + 1073741697), (unsigned int)v19 <= 0x22)
            && (v20 = 0x408000001LL, _bittest64(&v20, v19)) )
          {
            ++*((_DWORD *)TxfData + 3);
          }
          else if ( v8 == -1072037845
                 || v8 == -1073741202
                 || v8 == -1073741435
                 || v8 == -1073741496
                 || (v21 = (unsigned int)(v8 + 1073741667), (unsigned int)v21 <= 0x23)
                 && (v22 = 0x800000041LL, _bittest64(&v22, v21))
                 || (unsigned int)(v8 + 1073741811) <= 0x15 && (v23 = 2097219, _bittest(&v23, v8 + 1073741811))
                 || v8 == -2147483626
                 || v8 == -1072037841 )
          {
            ++*((_DWORD *)TxfData + 4);
          }
          goto LABEL_56;
        }
        v11 = 1;
      }
    }
    if ( !v11 )
    {
      v8 = 0;
      if ( v10 )
      {
        if ( !a5 || (v26 = 2, (*(_DWORD *)(*(_QWORD *)(v36 + 168) + 4LL) & 0x200000) != 0) )
          v26 = 0;
        TxfUpdateTxfDataAttributeMembers(
          a1,
          *(_QWORD *)(v36 + 168),
          v16,
          v17,
          plsn2,
          0,
          v26,
          0LL,
          0LL,
          a5,
          0LL,
          0LL,
          0LL);
        TxfClearTxfDataAttribute(a1, (__int64)v9);
        ullOffset = v9[35].ullOffset;
        if ( ullOffset != *(_QWORD *)(*(_QWORD *)(ullOffset + 16) + 6312LL) )
          TxfAddTxfDataAttribute(
            a1,
            ullOffset,
            (__int64)v9,
            0LL,
            *(_DWORD *)(ullOffset + 88) == v9[1].offset.idxRecord,
            0,
            0LL);
        NtfsCheckpointCurrentTransaction(a1);
      }
      goto LABEL_56;
    }
LABEL_42:
    v24 = -1073741566;
    if ( v15 )
      v24 = v15;
    v25 = "CCORC";
    if ( !v18 )
      v25 = "Status";
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfIdSup.c", 1990, v25, v24);
    v8 = -1073741566;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741566, 2557895);
LABEL_56:
    ExReleaseResourceLite((PERESOURCE)(v12[2] + 2176));
    return (unsigned int)v8;
  }
  return 0LL;
}
