/*
 * XREFs of ?Destroy@?$ClassInfo@VShellItemLinkFitter@@VElement@DirectUI@@V?$StandardCreator@VShellItemLinkFitter@@@3@@DirectUI@@UEAAXXZ @ 0x1803452B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@0@@Z @ 0x18042E8A4 (--$HDelete@V-$ClassInfo@VPauseButton@@VCheckButton@@V-$StandardCreator@VPauseButton@@@DirectUI@@.c)
 */

__int64 __fastcall DirectUI::ClassInfo<ShellItemLinkFitter,DirectUI::Element,DirectUI::StandardCreator<ShellItemLinkFitter>>::Destroy(
        DirectUI *a1)
{
  __int64 result; // rax

  result = DirectUI::HDelete<DirectUI::ClassInfo<PauseButton,CheckButton,DirectUI::StandardCreator<PauseButton>>>(a1);
  ShellItemLinkFitter::s_pClassInfo = 0LL;
  return result;
}
