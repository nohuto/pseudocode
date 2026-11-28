/*
 * XREFs of HIDSM_WaitingForIdleCallback @ 0x1C00194A0
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoSendIdleIrp @ 0x1C0018570 (HidpFdoSendIdleIrp.c)
 */

__int64 __fastcall HIDSM_WaitingForIdleCallback(__int64 a1)
{
  HidpFdoSendIdleIrp(*(_QWORD *)(a1 + 960));
  return 1000LL;
}
