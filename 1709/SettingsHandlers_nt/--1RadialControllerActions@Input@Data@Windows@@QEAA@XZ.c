/*
 * XREFs of ??1RadialControllerActions@Input@Data@Windows@@QEAA@XZ @ 0x1801D2D7C
 * Callers:
 *     _wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings_::cloud_store_data_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$2 @ 0x1801D1F7B (_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings_--cloud_store_ea_1801D1F7B.c)
 *     _Windows::Data::Input::RadialControllerSettings::RadialControllerSettings_::_1_::dtor$0 @ 0x1801D2391 (_Windows--Data--Input--RadialControllerSettings--RadialControllerSettings_--_1_--dtor$0.c)
 *     _Windows::Data::Input::RadialControllerSettings::RadialControllerSettings_::_1_::dtor$0_0 @ 0x1801D2427 (_Windows--Data--Input--RadialControllerSettings--RadialControllerSettings_--_1_--dtor$0_0.c)
 * Callees:
 *     ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ @ 0x1801BE4A8 (--1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ.c)
 */

void __fastcall Windows::Data::Input::RadialControllerActions::~RadialControllerActions(
        Windows::Data::Input::RadialControllerActions *this)
{
  Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers((Windows::Data::Input::RadialControllerActions *)((char *)this + 32));
  std::vector<SystemSettings::RemoteDesktop::_rdpListener>::~vector<SystemSettings::RemoteDesktop::_rdpListener>((__int64)this);
}
