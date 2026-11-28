/*
 * XREFs of HIDSM_WaitingForIdleCallback @ 0x1C0014110
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoSendIdleIrp @ 0x1C00138C0 (HidpFdoSendIdleIrp.c)
 */

__int64 __fastcall HIDSM_WaitingForIdleCallback(__int64 a1)
{
  HidpFdoSendIdleIrp(*(_QWORD *)(a1 + 960));
  return 1000LL;
}
