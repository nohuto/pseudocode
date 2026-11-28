/*
 * XREFs of TxfMoveReparsePoint @ 0x1C01CF05C
 * Callers:
 *     TxfChangeReparsePoint @ 0x1C01C8BB8 (TxfChangeReparsePoint.c)
 *     TxfDeleteReparsePoint @ 0x1C01CB924 (TxfDeleteReparsePoint.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C01F0F94 (TxfRedoUndoMoveReparsePoint.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     NtfsMapAttributeValue @ 0x1C00ACF8C (NtfsMapAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsAddStructToRollbackList @ 0x1C00C3798 (NtfsAddStructToRollbackList.c)
 *     NtfsCreateReparsePointInternal @ 0x1C017655C (NtfsCreateReparsePointInternal.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01766CC (NtfsDeleteReparsePointInternal.c)
 */

void __fastcall TxfMoveReparsePoint(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  _WORD *v8; // rax
  int v9; // edx
  PVOID v10; // rcx
  PVOID Bcb; // [rsp+40h] [rbp-88h] BYREF
  SIZE_T v12; // [rsp+48h] [rbp-80h] BYREF
  void *v13; // [rsp+50h] [rbp-78h] BYREF
  PVOID v14[12]; // [rsp+60h] [rbp-68h] BYREF

  Bcb = 0LL;
  memset(v14, 0, 0x58uLL);
  NtfsMapAttributeValue((__int64)a1, a2, &v13, &v12, &Bcb, (int **)a4);
  if ( EvaluateCurrentState((_DWORD **)&g_Feature_2620546360_63656569_FeatureDescriptorDetails) )
  {
    v8 = NtfsAddStructToRollbackList((__int64)a1, 1827, a3, 1);
    v9 = *((_DWORD *)v8 + 1);
    if ( (v9 & 0x200) == 0 )
    {
      *((_BYTE *)v8 + 92) = *(_BYTE *)(a3 + 36);
      *((_DWORD *)v8 + 1) = v9 | 0x200;
    }
    *(_BYTE *)(a3 + 36) = *(_BYTE *)(a2 + 36);
  }
  NtfsCreateReparsePointInternal((__int64)a1, a3, (char *)v13, v12, *(_DWORD *)(a2 + 164), 1, v14);
  if ( *(_QWORD *)(a4 + 16) )
  {
    if ( !Bcb )
      goto LABEL_10;
    CcUnpinData(Bcb);
  }
  else
  {
    *(_QWORD *)(a4 + 16) = Bcb;
  }
  Bcb = 0LL;
LABEL_10:
  NtfsDeleteReparsePointInternal(a1, a2, *(_DWORD *)(a2 + 164), 1, (int **)a4);
  v10 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsCleanupAttributeContext((__int64)v10, v14);
}
