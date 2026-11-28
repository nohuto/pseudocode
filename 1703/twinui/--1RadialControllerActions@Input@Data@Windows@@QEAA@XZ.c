/*
 * XREFs of ??1RadialControllerActions@Input@Data@Windows@@QEAA@XZ @ 0x18018A2D0
 * Callers:
 *     _AppCustomizedMenuMap::_GetGlobalToolsFromSettingsWithDefault_::_1_::dtor$3 @ 0x18013C650 (_AppCustomizedMenuMap--_GetGlobalToolsFromSettingsWithDefault_--_1_--dtor$3.c)
 *     _AppCustomizedMenuMap::_GetGlobalToolsFromSettingsWithDefault_::_1_::dtor$4 @ 0x18013C65C (_AppCustomizedMenuMap--_GetGlobalToolsFromSettingsWithDefault_--_1_--dtor$4.c)
 *     _wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings_::cloud_store_data_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$2 @ 0x18013D26A (_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings_--cloud_store_data_Windows.c)
 *     _Windows::Data::Input::RadialControllerSettings::RadialControllerSettings_::_1_::dtor$0 @ 0x1802C2831 (_Windows--Data--Input--RadialControllerSettings--RadialControllerSettings_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::_SetCustomActions_::_1_::dtor$0 @ 0x1802CB9B7 (_AppCustomizedMenuMap--_SetCustomActions_--_1_--dtor$0.c)
 * Callees:
 *     ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ @ 0x18001F070 (--1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ.c)
 */

void __fastcall Windows::Data::Input::RadialControllerActions::~RadialControllerActions(
        Windows::Data::Input::RadialControllerActions *this)
{
  Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers(&this->triggers);
  std::vector<unsigned char>::_Tidy(&this->actions);
}
