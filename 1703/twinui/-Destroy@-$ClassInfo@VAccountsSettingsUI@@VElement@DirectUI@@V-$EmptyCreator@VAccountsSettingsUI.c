/*
 * XREFs of ?Destroy@?$ClassInfo@VAccountsSettingsUI@@VElement@DirectUI@@V?$EmptyCreator@VAccountsSettingsUI@@@3@@DirectUI@@UEAAXXZ @ 0x1803E3C50
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VAccountsCommandsLink@@@3@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VAccountsCommandsLink@@@3@@0@@Z @ 0x1803E00A0 (--$HDelete@V-$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V-$StandardCreator@VAcc.c)
 */

void __fastcall DirectUI::ClassInfo<AccountsSettingsUI,DirectUI::Element,DirectUI::EmptyCreator<AccountsSettingsUI>>::Destroy(
        DirectUI::ClassInfo<AccountsSettingsUI,DirectUI::Element,DirectUI::EmptyCreator<AccountsSettingsUI> > *this)
{
  DirectUI::HDelete<DirectUI::ClassInfo<AccountsCommandsLink,DirectUI::TouchHyperLink,DirectUI::StandardCreator<AccountsCommandsLink>>>((DirectUI::ClassInfo<PermissionsUI,DirectUI::Element,DirectUI::EmptyCreator<PermissionsUI> > *)this);
  AccountsSettingsUI::s_pClassInfo = 0LL;
}
