/*
 * XREFs of ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z @ 0x1804A9748
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180295DA0 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?SetTileDescriptionText@CImmersiveOpenWithUI@@AEAAJHPEAVElement@DirectUI@@_N@Z @ 0x180296EF8 (-SetTileDescriptionText@CImmersiveOpenWithUI@@AEAAJHPEAVElement@DirectUI@@_N@Z.c)
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18029A5B8 (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?_ShowClearSelectionOption@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1802E55E8 (-_ShowClearSelectionOption@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?AddHeaderInfo@SettingsUI@@QEAAXPEBG0_N@Z @ 0x1803E0260 (-AddHeaderInfo@SettingsUI@@QEAAXPEBG0_N@Z.c)
 *     ?AddErrorHeaderInfo@AccountsSettingsUI@@QEAAXK@Z @ 0x1803E37F0 (-AddErrorHeaderInfo@AccountsSettingsUI@@QEAAXK@Z.c)
 *     ?_InitItem@AccountsCommandsLink@@AEAAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@@Z @ 0x1803E5150 (-_InitItem@AccountsCommandsLink@@AEAAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@@Z.c)
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z @ 0x1803E6420 (-_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1804A957C (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ?SetCapabilitiesHeader@PermissionsUI@@QEAAJHH@Z @ 0x1804ECE80 (-SetCapabilitiesHeader@PermissionsUI@@QEAAJHH@Z.c)
 *     ?ShowGroupPolicyMessage@PermissionsUI@@QEAAJXZ @ 0x1804ECF9C (-ShowGroupPolicyMessage@PermissionsUI@@QEAAJXZ.c)
 *     ?_ShowErrorText@PermissionsToggleController@@IEAAXPEBG@Z @ 0x1804EE514 (-_ShowErrorText@PermissionsToggleController@@IEAAXPEBG@Z.c)
 * Callees:
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z @ 0x1804A96DC (-DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANC.c)
 */

__int64 __fastcall DUI_SetElementTextAndAccName(
        DirectUI::Element *pe,
        const wchar_t *pszText,
        HINSTANCE__ *hinstResource)
{
  __int64 result; // rax

  result = DUI_SetElementStringProperty(pe, DirectUI::Element::ContentProp, pszText, (unsigned __int64)hinstResource);
  if ( (int)result >= 0 )
    return DUI_SetElementStringProperty(pe, DirectUI::Element::AccNameProp, pszText, (unsigned __int64)hinstResource);
  return result;
}
