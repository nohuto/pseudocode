/*
 * XREFs of ?WlStateMachineInitialize@@YAKXZ @ 0x1400120D4
 * Callers:
 *     WinMain @ 0x140012970 (WinMain.c)
 * Callees:
 *     StateMachineCreate @ 0x1400120EC (StateMachineCreate.c)
 */

__int64 WlStateMachineInitialize(void)
{
  return StateMachineCreate();
}
