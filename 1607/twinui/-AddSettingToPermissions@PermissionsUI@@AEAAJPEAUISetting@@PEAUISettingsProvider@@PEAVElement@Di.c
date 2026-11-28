/*
 * XREFs of ?AddSettingToPermissions@PermissionsUI@@AEAAJPEAUISetting@@PEAUISettingsProvider@@PEAVElement@DirectUI@@@Z @ 0x1805B46C4
 * Callers:
 *     ?AddPermissionsProvider@PermissionsUI@@QEAAJPEAVPermissionsProvider@@@Z @ 0x1805B4454 (-AddPermissionsProvider@PermissionsUI@@QEAAJPEAVPermissionsProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?AddLabelSettingToPermissions@PermissionsUI@@AEAAJPEAUISetting@@PEAVElement@DirectUI@@@Z @ 0x1805B4340 (-AddLabelSettingToPermissions@PermissionsUI@@AEAAJPEAUISetting@@PEAVElement@DirectUI@@@Z.c)
 *     ?AddToggleSettingToPermissions@PermissionsUI@@AEAAJPEAUIBooleanSetting@@PEAUISettingsProvider@@PEAVElement@DirectUI@@@Z @ 0x1805B474C (-AddToggleSettingToPermissions@PermissionsUI@@AEAAJPEAUIBooleanSetting@@PEAUISettingsProvider@@P.c)
 */

__int64 __fastcall PermissionsUI::AddSettingToPermissions(
        PermissionsUI *this,
        struct ISetting *a2,
        struct ISettingsProvider *a3,
        struct DirectUI::Element *a4)
{
  PermissionsUI *v7; // rcx
  int v8; // eax
  unsigned int v9; // ebx
  struct ISetting *v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  if ( (**(int (__fastcall ***)(struct ISetting *, GUID *, struct ISetting **))a2)(
         a2,
         &GUID_18d72473_cd4a_411d_a73e_6b212cec6ca8,
         &v11) < 0 )
    v8 = PermissionsUI::AddLabelSettingToPermissions(v7, v11, a4);
  else
    v8 = PermissionsUI::AddToggleSettingToPermissions(v7, v11, a3, a4);
  v9 = v8;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return v9;
}
