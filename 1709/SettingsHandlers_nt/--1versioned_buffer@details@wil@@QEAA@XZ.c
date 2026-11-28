/*
 * XREFs of ??1versioned_buffer@details@wil@@QEAA@XZ @ 0x180025D28
 * Callers:
 *     _std::shared_ptr_char_const__::_Resetp_char_const__wil::cloud_store::BufferDeleter__::_1_::dtor$0 @ 0x180025C59 (_std--shared_ptr_char_const__--_Resetp_char_const__wil--cloud_store--BufferDeleter__--_1_--dtor$.c)
 *     _wil::cloud_store::buffer_to_blob_::_1_::dtor$5 @ 0x18002621B (_wil--cloud_store--buffer_to_blob_--_1_--dtor$5.c)
 *     _wil::cloud_store::call_load_Windows::Data::LunarCalendar__::_1_::dtor$2 @ 0x1800C789D (_wil--cloud_store--call_load_Windows--Data--LunarCalendar__--_1_--dtor$2.c)
 *     _wil::cloud_store::call_save_Windows::Data::LunarCalendar__::_1_::dtor$0 @ 0x1800C7A65 (_wil--cloud_store--call_save_Windows--Data--LunarCalendar__--_1_--dtor$0.c)
 *     _wil::cloud_store::call_load_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$2 @ 0x1801CF975 (_wil--cloud_store--call_load_Windows--Data--Input--RadialControllerSettings__--_1_--dtor$2.c)
 *     _wil::cloud_store::call_load_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor$2 @ 0x1801CFAE5 (_wil--cloud_store--call_load_Windows--Data--Input--RadialControllerSettingsCache__--_1_--dtor$2.c)
 *     _wil::cloud_store::call_save_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$0 @ 0x1801CFCF0 (_wil--cloud_store--call_save_Windows--Data--Input--RadialControllerSettings__--_1_--dtor$0.c)
 *     _wil::cloud_store::call_save_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor$0 @ 0x1801CFF05 (_wil--cloud_store--call_save_Windows--Data--Input--RadialControllerSettingsCache__--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall wil::details::versioned_buffer::~versioned_buffer(wil::details::versioned_buffer *this)
{
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(this);
}
