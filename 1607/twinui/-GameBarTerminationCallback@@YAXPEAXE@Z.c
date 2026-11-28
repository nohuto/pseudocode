/*
 * XREFs of ?GameBarTerminationCallback@@YAXPEAXE@Z @ 0x1802F94B0
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleGameBarTermination@GameBarWatchDog@@QEAAXXZ @ 0x1802F94CC (-HandleGameBarTermination@GameBarWatchDog@@QEAAXXZ.c)
 */

void __fastcall GameBarTerminationCallback(GameBarWatchDog *a1)
{
  if ( a1 )
    GameBarWatchDog::HandleGameBarTermination(a1);
}
