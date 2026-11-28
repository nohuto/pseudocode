/*
 * XREFs of ?Destroy@?$ClassInfo@VConflictItemTile@@VInterruptButton@@V?$StandardCreator@VConflictItemTile@@@DirectUI@@@DirectUI@@UEAAXXZ @ 0x1803451D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@0@@Z @ 0x18042E8A4 (--$HDelete@V-$ClassInfo@VPauseButton@@VCheckButton@@V-$StandardCreator@VPauseButton@@@DirectUI@@.c)
 */

__int64 __fastcall DirectUI::ClassInfo<ConflictItemTile,InterruptButton,DirectUI::StandardCreator<ConflictItemTile>>::Destroy(
        DirectUI *a1)
{
  __int64 result; // rax

  result = DirectUI::HDelete<DirectUI::ClassInfo<PauseButton,CheckButton,DirectUI::StandardCreator<PauseButton>>>(a1);
  ConflictItemTile::s_pClassInfo = 0LL;
  return result;
}
