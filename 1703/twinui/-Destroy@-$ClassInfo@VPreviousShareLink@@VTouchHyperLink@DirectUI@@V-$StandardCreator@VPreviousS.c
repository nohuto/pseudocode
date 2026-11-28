/*
 * XREFs of ?Destroy@?$ClassInfo@VPreviousShareLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VPreviousShareLink@@@3@@DirectUI@@UEAAXXZ @ 0x1804072C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VAccountsCommandsLink@@@3@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VAccountsCommandsLink@@@3@@0@@Z @ 0x1803E00A0 (--$HDelete@V-$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V-$StandardCreator@VAcc.c)
 */

void __fastcall DirectUI::ClassInfo<PreviousShareLink,DirectUI::TouchHyperLink,DirectUI::StandardCreator<PreviousShareLink>>::Destroy(
        DirectUI::ClassInfo<PreviousShareLink,DirectUI::TouchHyperLink,DirectUI::StandardCreator<PreviousShareLink> > *this)
{
  DirectUI::HDelete<DirectUI::ClassInfo<AccountsCommandsLink,DirectUI::TouchHyperLink,DirectUI::StandardCreator<AccountsCommandsLink>>>((DirectUI::ClassInfo<PermissionsUI,DirectUI::Element,DirectUI::EmptyCreator<PermissionsUI> > *)this);
  PreviousShareLink::s_pClassInfo = 0LL;
}
