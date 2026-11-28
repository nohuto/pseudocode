/*
 * XREFs of ??1InputDialMenuStateModel@@QEAA@XZ @ 0x180283D48
 * Callers:
 *     ??0CInputDialExperienceManager@@QEAA@XZ @ 0x18004F6B0 (--0CInputDialExperienceManager@@QEAA@XZ.c)
 *     ??1?$unique_ptr@VInputDialMenuStateModel@@U?$default_delete@VInputDialMenuStateModel@@@std@@@std@@QEAA@XZ @ 0x180160F24 (--1-$unique_ptr@VInputDialMenuStateModel@@U-$default_delete@VInputDialMenuStateModel@@@std@@@std.c)
 *     ??1CInputDialExperienceManager@@UEAA@XZ @ 0x180283A10 (--1CInputDialExperienceManager@@UEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180087CFC (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??1MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180283E2C (--1MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180283E54 (--1MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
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
