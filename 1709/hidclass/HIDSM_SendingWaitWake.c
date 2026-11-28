/*
 * XREFs of HIDSM_SendingWaitWake @ 0x1C0019380
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoSendWaitWakeIrp @ 0x1C00175B4 (HidpFdoSendWaitWakeIrp.c)
 */

__int64 __fastcall HIDSM_SendingWaitWake(__int64 a1)
{
  return HidpFdoSendWaitWakeIrp(*(char **)(a1 + 960));
}
