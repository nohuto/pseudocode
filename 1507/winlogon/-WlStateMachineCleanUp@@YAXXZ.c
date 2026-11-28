/*
 * XREFs of ?WlStateMachineCleanUp@@YAXXZ @ 0x14000F194
 * Callers:
 *     WinMain @ 0x140012970 (WinMain.c)
 * Callees:
 *     StateMachineDestroy @ 0x14000F1BC (StateMachineDestroy.c)
 */

void WlStateMachineCleanUp(void)
{
  if ( qword_140078D60 )
    StateMachineDestroy(&qword_140078D60);
}
