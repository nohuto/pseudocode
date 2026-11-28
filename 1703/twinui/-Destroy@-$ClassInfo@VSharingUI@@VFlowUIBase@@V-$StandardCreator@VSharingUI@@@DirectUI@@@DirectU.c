/*
 * XREFs of ?Destroy@?$ClassInfo@VSharingUI@@VFlowUIBase@@V?$StandardCreator@VSharingUI@@@DirectUI@@@DirectUI@@UEAAXXZ @ 0x18040E5B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VAccountsCommandsLink@@@3@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VAccountsCommandsLink@@@3@@0@@Z @ 0x1803E00A0 (--$HDelete@V-$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V-$StandardCreator@VAcc.c)
 */

void __fastcall DirectUI::ClassInfo<SharingUI,FlowUIBase,DirectUI::StandardCreator<SharingUI>>::Destroy(
        DirectUI::ClassInfo<SharingUI,FlowUIBase,DirectUI::StandardCreator<SharingUI> > *this)
{
  DirectUI::HDelete<DirectUI::ClassInfo<AccountsCommandsLink,DirectUI::TouchHyperLink,DirectUI::StandardCreator<AccountsCommandsLink>>>((DirectUI::ClassInfo<PermissionsUI,DirectUI::Element,DirectUI::EmptyCreator<PermissionsUI> > *)this);
  SharingUI::s_pClassInfo = 0LL;
}
