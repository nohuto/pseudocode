/*
 * XREFs of ?Destroy@?$ClassInfo@VOperationTileElement@@VElement@DirectUI@@V?$StandardCreator@VOperationTileElement@@@3@@DirectUI@@UEAAXXZ @ 0x180345250
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@0@@Z @ 0x18042E8A4 (--$HDelete@V-$ClassInfo@VPauseButton@@VCheckButton@@V-$StandardCreator@VPauseButton@@@DirectUI@@.c)
 */

__int64 __fastcall DirectUI::ClassInfo<OperationTileElement,DirectUI::Element,DirectUI::StandardCreator<OperationTileElement>>::Destroy(
        DirectUI *a1)
{
  __int64 result; // rax

  result = DirectUI::HDelete<DirectUI::ClassInfo<PauseButton,CheckButton,DirectUI::StandardCreator<PauseButton>>>(a1);
  OperationTileElement::s_pClassInfo = 0LL;
  return result;
}
