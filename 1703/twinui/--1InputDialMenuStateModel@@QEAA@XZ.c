/*
 * XREFs of ??1InputDialMenuStateModel@@QEAA@XZ @ 0x18029D6DC
 * Callers:
 *     ??0CInputDialExperienceManager@@QEAA@XZ @ 0x18004DF54 (--0CInputDialExperienceManager@@QEAA@XZ.c)
 *     ??1?$unique_ptr@VInputDialMenuStateModel@@U?$default_delete@VInputDialMenuStateModel@@@std@@@std@@QEAA@XZ @ 0x18018A324 (--1-$unique_ptr@VInputDialMenuStateModel@@U-$default_delete@VInputDialMenuStateModel@@@std@@@std.c)
 *     ??1CInputDialExperienceManager@@UEAA@XZ @ 0x18029D42C (--1CInputDialExperienceManager@@UEAA@XZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18001C7E0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18029D794 (--1MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x18029D7BC (--1MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 */

void __fastcall InputDialMenuStateModel::~InputDialMenuStateModel(InputDialMenuStateModel *this)
{
  std::_Ref_count_base *Rep; // rcx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spWICImagingFactory);
  InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::~MenuDeactivationToHiddenActivity(&this->_menuDeactivationToHiddenActivity);
  InputDial::InputDialTelemetry::MenuActivationToShownActivity::~MenuActivationToShownActivity(&this->_menuActivationToShownActivity);
  std::wstring::_Tidy(&this->_selectedTool.ToolInfo.Text, 1, 0LL);
  std::wstring::_Tidy(&this->_selectedTool.ToolInfo.IconText, 1, 0LL);
  std::wstring::_Tidy(&this->_selectedTool.AppId, 1, 0LL);
  std::wstring::_Tidy(&this->_lastUsedTool.ToolInfo.Text, 1, 0LL);
  std::wstring::_Tidy(&this->_lastUsedTool.ToolInfo.IconText, 1, 0LL);
  std::wstring::_Tidy(&this->_lastUsedTool.AppId, 1, 0LL);
  Rep = this->_globalToolsHandler._Rep;
  if ( Rep )
    std::_Ref_count_base::_Decref(Rep);
  AppCustomizedMenuMap::~AppCustomizedMenuMap(&this->_appCustomizedMenuMap);
}
