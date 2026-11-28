/*
 * XREFs of HIDSM_WaitingForChildrenToPowerOff @ 0x1C00140F0
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoSendDxIrpsToAllPDOs @ 0x1C0012848 (HidpFdoSendDxIrpsToAllPDOs.c)
 */

__int64 __fastcall HIDSM_WaitingForChildrenToPowerOff(__int64 a1)
{
  HidpFdoSendDxIrpsToAllPDOs(*(_QWORD *)(a1 + 960));
  return 1000LL;
}
