/*
 * XREFs of ?WlStateMachineCleanUp@@YAXXZ @ 0x140023490
 * Callers:
 *     WinMain @ 0x14001BB00 (WinMain.c)
 * Callees:
 *     StateMachineDestroy @ 0x1400234B8 (StateMachineDestroy.c)
 */

void WlStateMachineCleanUp(void)
{
  if ( qword_140079D30 )
    StateMachineDestroy(&qword_140079D30);
}
