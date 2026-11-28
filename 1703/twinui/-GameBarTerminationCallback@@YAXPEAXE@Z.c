/*
 * XREFs of ?GameBarTerminationCallback@@YAXPEAXE@Z @ 0x1801F43A0
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleGameBarTermination@GameBarWatchDog@@QEAAXXZ @ 0x1801F43B4 (-HandleGameBarTermination@GameBarWatchDog@@QEAAXXZ.c)
 */

void __fastcall GameBarTerminationCallback(GameBarWatchDog *lpParameter, unsigned __int8 TimerOrWaitFired)
{
  if ( lpParameter )
    GameBarWatchDog::HandleGameBarTermination(lpParameter);
}
