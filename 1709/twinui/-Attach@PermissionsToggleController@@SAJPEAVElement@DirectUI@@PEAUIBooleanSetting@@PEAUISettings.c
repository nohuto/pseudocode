/*
 * XREFs of ?Attach@PermissionsToggleController@@SAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISettingsProvider@@@Z @ 0x1804B1F4C
 * Callers:
 *     ?AddToggleSettingToPermissions@PermissionsUI@@AEAAJPEAUIBooleanSetting@@PEAUISettingsProvider@@PEAVElement@DirectUI@@@Z @ 0x1804B085C (-AddToggleSettingToPermissions@PermissionsUI@@AEAAJPEAUIBooleanSetting@@PEAUISettingsProvider@@P.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GPermissionsToggleController@@IEAAPEAXI@Z @ 0x1804B1F14 (--_GPermissionsToggleController@@IEAAPEAXI@Z.c)
 *     ?Initialize@PermissionsToggleController@@IEAAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISettingsProvider@@@Z @ 0x1804B1FFC (-Initialize@PermissionsToggleController@@IEAAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISe.c)
 */

__int64 __fastcall PermissionsToggleController::Attach(
        DirectUI::Element *peSetting,
        IBooleanSetting *pSetting,
        ISettingsProvider *pProvider)
{
  PermissionsToggleController *v6; // rbx
  signed int v7; // edi

  v6 = (PermissionsToggleController *)operator new(0x28uLL, &std::nothrow);
  if ( v6 )
  {
    v6->__vftable = (PermissionsToggleController_vtbl *)PermissionsToggleController::`vftable';
    v6->_spSetting.ptr_ = 0LL;
    v6->_spProvider.ptr_ = 0LL;
    v6->_peToggle = 0LL;
    v6->_peErrorText = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  v7 = v6 == 0LL ? 0x8007000E : 0;
  if ( v6 )
  {
    v7 = PermissionsToggleController::Initialize(v6, peSetting, pSetting, pProvider);
    if ( v7 < 0 )
      PermissionsToggleController::`scalar deleting destructor'(v6);
  }
  return (unsigned int)v7;
}
