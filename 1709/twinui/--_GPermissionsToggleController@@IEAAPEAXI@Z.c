/*
 * XREFs of ??_GPermissionsToggleController@@IEAAPEAXI@Z @ 0x1804B1F14
 * Callers:
 *     ?Attach@PermissionsToggleController@@SAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISettingsProvider@@@Z @ 0x1804B1F4C (-Attach@PermissionsToggleController@@SAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISettings.c)
 *     ?OnListenerDetach@PermissionsToggleController@@MEAAXPEAVElement@DirectUI@@@Z @ 0x1804B2470 (-OnListenerDetach@PermissionsToggleController@@MEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

PermissionsToggleController *__fastcall PermissionsToggleController::`scalar deleting destructor'(
        PermissionsToggleController *this)
{
  this->__vftable = (PermissionsToggleController_vtbl *)PermissionsToggleController::`vftable';
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spProvider);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spSetting);
  operator delete(this);
  return this;
}
