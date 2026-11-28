/*
 * XREFs of ?AddSettingToPermissions@PermissionsUI@@AEAAJPEAUISetting@@PEAUISettingsProvider@@PEAVElement@DirectUI@@@Z @ 0x1804EC838
 * Callers:
 *     ?AddPermissionsProvider@PermissionsUI@@QEAAJPEAVPermissionsProvider@@@Z @ 0x1804EC5D0 (-AddPermissionsProvider@PermissionsUI@@QEAAJPEAVPermissionsProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?AddLabelSettingToPermissions@PermissionsUI@@AEAAJPEAUISetting@@PEAVElement@DirectUI@@@Z @ 0x1804EC4C0 (-AddLabelSettingToPermissions@PermissionsUI@@AEAAJPEAUISetting@@PEAVElement@DirectUI@@@Z.c)
 *     ?AddToggleSettingToPermissions@PermissionsUI@@AEAAJPEAUIBooleanSetting@@PEAUISettingsProvider@@PEAVElement@DirectUI@@@Z @ 0x1804EC8BC (-AddToggleSettingToPermissions@PermissionsUI@@AEAAJPEAUIBooleanSetting@@PEAUISettingsProvider@@P.c)
 */

__int64 __fastcall PermissionsUI::AddSettingToPermissions(
        PermissionsUI *this,
        ISetting *pSetting,
        ISettingsProvider *pProvider,
        DirectUI::Element *peParent)
{
  PermissionsUI *v7; // rcx
  HRESULT v8; // eax
  unsigned int v9; // ebx
  Microsoft::WRL::ComPtr<IBooleanSetting> pBooleanSetting; // [rsp+30h] [rbp+8h] BYREF

  pBooleanSetting.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&pBooleanSetting);
  if ( pSetting->QueryInterface(pSetting, &GUID_18d72473_cd4a_411d_a73e_6b212cec6ca8, (void **)&pBooleanSetting) < 0 )
    v8 = PermissionsUI::AddLabelSettingToPermissions(v7, pBooleanSetting.ptr_, peParent);
  else
    v8 = PermissionsUI::AddToggleSettingToPermissions(v7, pBooleanSetting.ptr_, pProvider, peParent);
  v9 = v8;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&pBooleanSetting);
  return v9;
}
