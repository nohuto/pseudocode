/*
 * XREFs of ?WlStateMachineCleanUp@@YAXXZ @ 0x1400255B8
 * Callers:
 *     WinMain @ 0x1400212E0 (WinMain.c)
 * Callees:
 *     StateMachineDestroy @ 0x1400255E0 (StateMachineDestroy.c)
 */

void WlStateMachineCleanUp(void)
{
  if ( qword_140090060 )
    StateMachineDestroy(&qword_140090060);
}
