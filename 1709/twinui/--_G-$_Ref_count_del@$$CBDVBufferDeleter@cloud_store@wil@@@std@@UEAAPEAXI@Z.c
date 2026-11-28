/*
 * XREFs of ??_G?$_Ref_count_del@$$CBDVBufferDeleter@cloud_store@wil@@@std@@UEAAPEAXI@Z @ 0x18029B6A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801611EC (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 */

std::_Ref_count_del<char const ,wil::cloud_store::BufferDeleter> *__fastcall std::_Ref_count_del<char const,wil::cloud_store::BufferDeleter>::`scalar deleting destructor'(
        std::_Ref_count_del<char const ,wil::cloud_store::BufferDeleter> *this,
        char a2)
{
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((wil::com_ptr_t<Windows::System::Profile::IEducationSettingsStatics,wil::err_exception_policy> *)&this->_Dtor);
  this->__vftable = (std::_Ref_count_del<char const ,wil::cloud_store::BufferDeleter>_vtbl *)std::_Ref_count_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
