/*
 * XREFs of SubmitParentWaitWakeIrp @ 0x1C00120A4
 * Callers:
 *     CheckParentWaitWake @ 0x1C0010F1C (CheckParentWaitWake.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0004220 (WPP_RECORDER_SF_.c)
 */

NTSTATUS __fastcall SubmitParentWaitWakeIrp(char *Context)
{
  POWER_STATE v1; // ebx

  v1.SystemState = *(_DWORD *)(Context + 180);
  WPP_RECORDER_SF_(*((_QWORD *)Context + 171), 4, 3, 28, (__int64)&WPP_23c54f35a2a09fffe61e5ec50eed9b86_Traceguids);
  return PoRequestPowerIrp(
           *((PDEVICE_OBJECT *)Context + 5),
           0,
           v1,
           (PREQUEST_POWER_COMPLETE)CallbackFdoWaitWake,
           Context,
           0LL);
}
