/*
 * XREFs of ?WlStateMachineInitialize@@YAKXZ @ 0x140022CE4
 * Callers:
 *     WinMain @ 0x14001BB00 (WinMain.c)
 * Callees:
 *     StateMachineCreate @ 0x140022CFC (StateMachineCreate.c)
 */

__int64 WlStateMachineInitialize(void)
{
  return StateMachineCreate();
}
