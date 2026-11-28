/*
 * XREFs of ?_LaunchPermissionsUI@SettingsController@@AEAAXXZ @ 0x1804CA3F0
 * Callers:
 *     ?_HandleSpecialButtons@SettingsController@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1804CA234 (-_HandleSpecialButtons@SettingsController@@AEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Create@PermissionsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z @ 0x1805B4890 (-Create@PermissionsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z.c)
 */

void __fastcall SettingsController::_LaunchPermissionsUI(struct AppInfo **this)
{
  struct PermissionsUI *v1; // rbx
  struct PermissionsUI *v2; // [rsp+30h] [rbp+8h] BYREF

  if ( (int)PermissionsUI::Create(this[8], this[7], &v2) >= 0 )
  {
    v1 = v2;
    DirectUI::Element::SetVisible(v2, 1);
    if ( (*(int (__fastcall **)(_QWORD))(**((_QWORD **)v1 + 26) + 272LL))(*((_QWORD *)v1 + 26)) < 0 )
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v1 + 26) + 296LL))(*((_QWORD *)v1 + 26));
  }
}
