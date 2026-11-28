/*
 * XREFs of ?Destroy@?$ClassInfo@VAppItemListContainer@@VElement@DirectUI@@V?$StandardCreator@VAppItemListContainer@@@3@@DirectUI@@UEAAXXZ @ 0x18039B940
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VAccountsCommandsLink@@@3@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VAccountsCommandsLink@@@3@@0@@Z @ 0x18002CB5C (--$HDelete@V-$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V-$StandardCreator@VAcc.c)
 */

void __fastcall DirectUI::ClassInfo<AppItemListContainer,DirectUI::Element,DirectUI::StandardCreator<AppItemListContainer>>::Destroy(
        DirectUI *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<AccountsCommandsLink,DirectUI::TouchHyperLink,DirectUI::StandardCreator<AccountsCommandsLink>>>(a1);
  AppItemListContainer::s_pClassInfo = 0LL;
}
