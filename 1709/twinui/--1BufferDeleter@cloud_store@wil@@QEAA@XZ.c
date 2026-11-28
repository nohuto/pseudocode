/*
 * XREFs of ??1BufferDeleter@cloud_store@wil@@QEAA@XZ @ 0x180299E28
 * Callers:
 *     _std::shared_ptr_char_const__::_Resetp_char_const__wil::cloud_store::BufferDeleter__::_1_::dtor$0 @ 0x180297757 (_std--shared_ptr_char_const__--_Resetp_char_const__wil--cloud_store--BufferDeleter__--_1_--dtor$.c)
 *     _wil::cloud_store::buffer_to_blob_::_1_::dtor$5 @ 0x1802A2B4B (_wil--cloud_store--buffer_to_blob_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall wil::cloud_store::BufferDeleter::~BufferDeleter(wil::cloud_store::BufferDeleter *this)
{
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((wil::com_ptr_t<Windows::System::Profile::IEducationSettingsStatics,wil::err_exception_policy> *)this);
}
