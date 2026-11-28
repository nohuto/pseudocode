/*
 * XREFs of TxfCreateIrpContextForRecovery @ 0x1C0146CEC
 * Callers:
 *     TxfRollforwardUndo @ 0x1C01442DC (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C0145198 (TxfRollforwardRedo.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0007D9C (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000B780 (NtfsInitializeLocalIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000BAE0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000BE30 (NtfsInitializeTopLevelIrp.c)
 */

__int64 __fastcall TxfCreateIrpContextForRecovery(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG_PTR v6; // rax

  NtfsInitializeLocalIrpContext(0LL, a2);
  NtfsSetIrpContextVcb(a2, *(_QWORD *)(a1 + 16));
  v6 = NtfsInitializeTopLevelIrp(a3, 1, 1);
  NtfsUpdateIrpContextWithTopLevel(a2, v6);
  *(_DWORD *)(a2 + 8) |= 0x10001u;
  *(_DWORD *)(a2 + 396) |= 0x80008u;
  return 0LL;
}
