/*
 * XREFs of ??1versioned_buffer@details@wil@@QEAA@XZ @ 0x1800E4A40
 * Callers:
 *     _wil::cloud_store::call_load_Windows::Data::LunarCalendar__::_1_::dtor$2 @ 0x1800DCD2F (_wil--cloud_store--call_load_Windows--Data--LunarCalendar__--_1_--dtor$2.c)
 *     _wil::cloud_store::call_save_Windows::Data::LunarCalendar__::_1_::dtor$0 @ 0x1800DCF23 (_wil--cloud_store--call_save_Windows--Data--LunarCalendar__--_1_--dtor$0.c)
 *     _wil::cloud_store::call_save_Windows::Data::LunarCalendar__::_1_::dtor$2 @ 0x1800DCF3B (_wil--cloud_store--call_save_Windows--Data--LunarCalendar__--_1_--dtor$2.c)
 *     _wil::cloud_store::call_load_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$2 @ 0x180210C87 (_wil--cloud_store--call_load_Windows--Data--Input--RadialControllerSettings__--_1_--dtor$2.c)
 *     _wil::cloud_store::call_load_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor$2 @ 0x180210E07 (_wil--cloud_store--call_load_Windows--Data--Input--RadialControllerSettingsCache__--_1_--dtor$2.c)
 *     _wil::cloud_store::call_save_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$0 @ 0x18021103E (_wil--cloud_store--call_save_Windows--Data--Input--RadialControllerSettings__--_1_--dtor$0.c)
 *     _wil::cloud_store::call_save_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$3 @ 0x180211062 (_wil--cloud_store--call_save_Windows--Data--Input--RadialControllerSettings__--_1_--dtor$3.c)
 *     _wil::cloud_store::call_save_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor$0 @ 0x18021127C (_wil--cloud_store--call_save_Windows--Data--Input--RadialControllerSettingsCache__--_1_--dtor$0.c)
 *     _wil::cloud_store::call_save_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor$3 @ 0x1802112DC (_wil--cloud_store--call_save_Windows--Data--Input--RadialControllerSettingsCache__--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall wil::details::versioned_buffer::~versioned_buffer(wil::details::versioned_buffer *this)
{
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(this);
}
