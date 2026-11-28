/*
 * XREFs of ??1versioned_buffer@details@wil@@QEAA@XZ @ 0x1802682A0
 * Callers:
 *     _wil::cloud_store::load_with_id_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$0 @ 0x18025EE13 (_wil--cloud_store--load_with_id_Windows--Data--Input--RadialControllerSettings__--_1_--dtor$0.c)
 *     _wil::cloud_store::load_with_id_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor$0 @ 0x18025EE83 (_wil--cloud_store--load_with_id_Windows--Data--Input--RadialControllerSettingsCache__--_1_--dtor.c)
 *     _wil::cloud_store::save_with_id_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$0 @ 0x18026130E (_wil--cloud_store--save_with_id_Windows--Data--Input--RadialControllerSettings__--_1_--dtor$0.c)
 *     _wil::cloud_store::save_with_id_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor$0 @ 0x180261442 (_wil--cloud_store--save_with_id_Windows--Data--Input--RadialControllerSettingsCache__--_1_--dtor.c)
 *     _wil::cloud_store::load_marshaled_::_1_::dtor$1 @ 0x180277B54 (_wil--cloud_store--load_marshaled_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall wil::details::versioned_buffer::~versioned_buffer(wil::details::versioned_buffer *this)
{
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(this);
}
