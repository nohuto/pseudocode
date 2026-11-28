/*
 * XREFs of ?IsSmartFillSettingEnabled@SnapLayoutHelpers@@YA_NPEAUIImmersiveSettingsCache@@@Z @ 0x1804278F4
 * Callers:
 *     ?OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKKPEAUtagRECT@@2@Z @ 0x180420B40 (-OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKKPEAUt.c)
 *     ?HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x180424D00 (-HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

char __fastcall SnapLayoutHelpers::IsSmartFillSettingEnabled(IImmersiveSettingsCache *pSettingsCache)
{
  HRESULT v1; // eax
  char v2; // bl
  void *retaddr; // [rsp+28h] [rbp+0h]
  int fEnabled; // [rsp+30h] [rbp+8h] BYREF

  v1 = pSettingsCache->GetBOOL(pSettingsCache, SI_SNAPFILL_ENABLE, &fEnabled);
  v2 = 0;
  if ( v1 >= 0 )
    return fEnabled != 0;
  wil::details::in1diag3::_Log_Hr(retaddr, 0x231u, "shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp", v1);
  return v2;
}
