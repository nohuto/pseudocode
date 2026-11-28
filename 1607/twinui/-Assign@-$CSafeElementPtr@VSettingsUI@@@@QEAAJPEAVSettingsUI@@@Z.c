/*
 * XREFs of ?Assign@?$CSafeElementPtr@VSettingsUI@@@@QEAAJPEAVSettingsUI@@@Z @ 0x1804C741C
 * Callers:
 *     ?Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PEAG@Z @ 0x1804C7890 (-Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCAT.c)
 *     ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z @ 0x1804C9954 (-Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z.c)
 *     ?Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z @ 0x1804CD788 (-Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z.c)
 * Callees:
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x1804C79AC (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 */

int __fastcall CSafeElementPtr<SettingsUI>::Assign(__int64 a1, DirectUI::Element *a2)
{
  int result; // eax

  CSafeElementPtr<DirectUI::Element>::Unassign(a1);
  result = -2147024809;
  if ( a2 )
  {
    *(_QWORD *)(a1 + 8) = a2;
    result = DirectUI::Element::AddListener(a2, (struct DirectUI::IElementListener *)a1);
    if ( result < 0 )
      *(_QWORD *)(a1 + 8) = 0LL;
  }
  return result;
}
