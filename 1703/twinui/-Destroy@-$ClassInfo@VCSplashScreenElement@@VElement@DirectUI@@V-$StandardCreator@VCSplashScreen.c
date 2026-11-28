/*
 * XREFs of ?Destroy@?$ClassInfo@VCSplashScreenElement@@VElement@DirectUI@@V?$StandardCreator@VCSplashScreenElement@@@3@@DirectUI@@UEAAXXZ @ 0x180447420
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VAccountsCommandsLink@@@3@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VAccountsCommandsLink@@@3@@0@@Z @ 0x1803E00A0 (--$HDelete@V-$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V-$StandardCreator@VAcc.c)
 */

void __fastcall DirectUI::ClassInfo<CSplashScreenElement,DirectUI::Element,DirectUI::StandardCreator<CSplashScreenElement>>::Destroy(
        DirectUI::ClassInfo<CSplashScreenElement,DirectUI::Element,DirectUI::StandardCreator<CSplashScreenElement> > *this)
{
  DirectUI::HDelete<DirectUI::ClassInfo<AccountsCommandsLink,DirectUI::TouchHyperLink,DirectUI::StandardCreator<AccountsCommandsLink>>>((DirectUI::ClassInfo<PermissionsUI,DirectUI::Element,DirectUI::EmptyCreator<PermissionsUI> > *)this);
  CSplashScreenElement::Class = 0LL;
}
