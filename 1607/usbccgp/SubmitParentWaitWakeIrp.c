/*
 * XREFs of SubmitParentWaitWakeIrp @ 0x1C0013BA4
 * Callers:
 *     CheckParentWaitWake @ 0x1C001267C (CheckParentWaitWake.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00042F0 (WPP_RECORDER_SF_.c)
 */

NTSTATUS __fastcall SubmitParentWaitWakeIrp(char *Context)
{
  POWER_STATE v1; // ebx

  v1.SystemState = *(_DWORD *)(Context + 180);
  WPP_RECORDER_SF_(*((_QWORD *)Context + 172), 4, 3, 28, (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids);
  return PoRequestPowerIrp(
           *((PDEVICE_OBJECT *)Context + 5),
           0,
           v1,
           (PREQUEST_POWER_COMPLETE)CallbackFdoWaitWake,
           Context,
           0LL);
}
