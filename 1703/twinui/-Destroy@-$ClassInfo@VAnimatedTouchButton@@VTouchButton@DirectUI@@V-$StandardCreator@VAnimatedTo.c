/*
 * XREFs of ?Destroy@?$ClassInfo@VAnimatedTouchButton@@VTouchButton@DirectUI@@V?$StandardCreator@VAnimatedTouchButton@@@3@@DirectUI@@UEAAXXZ @ 0x180407220
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VAccountsCommandsLink@@@3@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VAccountsCommandsLink@@@3@@0@@Z @ 0x1803E00A0 (--$HDelete@V-$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V-$StandardCreator@VAcc.c)
 */

void __fastcall DirectUI::ClassInfo<AnimatedTouchButton,DirectUI::TouchButton,DirectUI::StandardCreator<AnimatedTouchButton>>::Destroy(
        DirectUI::ClassInfo<AnimatedTouchButton,DirectUI::TouchButton,DirectUI::StandardCreator<AnimatedTouchButton> > *this)
{
  DirectUI::HDelete<DirectUI::ClassInfo<AccountsCommandsLink,DirectUI::TouchHyperLink,DirectUI::StandardCreator<AccountsCommandsLink>>>((DirectUI::ClassInfo<PermissionsUI,DirectUI::Element,DirectUI::EmptyCreator<PermissionsUI> > *)this);
  AnimatedTouchButton::s_pClassInfo = 0LL;
}
