/*
 * XREFs of ?WlStateMachineInitialize@@YAKXZ @ 0x140023A94
 * Callers:
 *     WinMain @ 0x1400212E0 (WinMain.c)
 * Callees:
 *     StateMachineCreate @ 0x140023AAC (StateMachineCreate.c)
 */

__int64 WlStateMachineInitialize(void)
{
  return StateMachineCreate();
}
