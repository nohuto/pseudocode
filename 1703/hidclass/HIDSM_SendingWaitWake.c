/*
 * XREFs of HIDSM_SendingWaitWake @ 0x1C0018B50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HIDSM_SendingWaitWake(__int64 a1)
{
  return HidpFdoSendWaitWakeIrp(*(char **)(a1 + 960));
}
