/*
 * XREFs of ?WlStateMachineInitialize@@YAKXZ @ 0x1400087F8
 * Callers:
 *     WinMain @ 0x140006500 (WinMain.c)
 * Callees:
 *     StateMachineCreate @ 0x140008808 (StateMachineCreate.c)
 */

__int64 WlStateMachineInitialize(void)
{
  return StateMachineCreate();
}
