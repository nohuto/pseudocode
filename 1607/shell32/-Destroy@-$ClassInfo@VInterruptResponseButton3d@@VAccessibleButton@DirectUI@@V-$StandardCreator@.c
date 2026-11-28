/*
 * XREFs of ?Destroy@?$ClassInfo@VInterruptResponseButton3d@@VAccessibleButton@DirectUI@@V?$StandardCreator@VInterruptResponseButton3d@@@3@@DirectUI@@UEAAXXZ @ 0x180345210
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@0@@Z @ 0x18042E8A4 (--$HDelete@V-$ClassInfo@VPauseButton@@VCheckButton@@V-$StandardCreator@VPauseButton@@@DirectUI@@.c)
 */

__int64 __fastcall DirectUI::ClassInfo<InterruptResponseButton3d,DirectUI::AccessibleButton,DirectUI::StandardCreator<InterruptResponseButton3d>>::Destroy(
        DirectUI *a1)
{
  __int64 result; // rax

  result = DirectUI::HDelete<DirectUI::ClassInfo<PauseButton,CheckButton,DirectUI::StandardCreator<PauseButton>>>(a1);
  InterruptResponseButton3d::s_pClassInfo = 0LL;
  return result;
}
