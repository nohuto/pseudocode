/*
 * XREFs of ?Destroy@?$ClassInfo@VOperationTileHost@@VHWNDElement@DirectUI@@V?$StandardCreator@VOperationTileHost@@@3@@DirectUI@@UEAAXXZ @ 0x180345290
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@0@@Z @ 0x18042E8A4 (--$HDelete@V-$ClassInfo@VPauseButton@@VCheckButton@@V-$StandardCreator@VPauseButton@@@DirectUI@@.c)
 */

__int64 __fastcall DirectUI::ClassInfo<OperationTileHost,DirectUI::HWNDElement,DirectUI::StandardCreator<OperationTileHost>>::Destroy(
        DirectUI *a1)
{
  __int64 result; // rax

  result = DirectUI::HDelete<DirectUI::ClassInfo<PauseButton,CheckButton,DirectUI::StandardCreator<PauseButton>>>(a1);
  OperationTileHost::s_pClassInfo = 0LL;
  return result;
}
