/*
 * XREFs of _std::_Uninit_move_AgileProfferServiceImpl::ServiceItem_____ptr64_AgileProfferServiceImpl::ServiceItem_____ptr64_std::allocator_AgileProfferServiceImpl::ServiceItem__AgileProfferServiceImpl::ServiceItem__::_1_::catch$0 @ 0x1801409C9
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180120EA8 (_CxxThrowException_0.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18018A60C (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::_Uninit_move_AgileProfferServiceImpl::ServiceItem_____ptr64_AgileProfferServiceImpl::ServiceItem_____ptr64_std::allocator_AgileProfferServiceImpl::ServiceItem__AgileProfferServiceImpl::ServiceItem__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  wil::com_ptr_t<Windows::System::Profile::IEducationSettingsStatics,wil::err_exception_policy> *i; // rbx

  for ( i = *(wil::com_ptr_t<Windows::System::Profile::IEducationSettingsStatics,wil::err_exception_policy> **)(a2 + 88);
        i != *(wil::com_ptr_t<Windows::System::Profile::IEducationSettingsStatics,wil::err_exception_policy> **)(a2 + 80);
        i += 4 )
  {
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(i + 3);
  }
  throw;
}
