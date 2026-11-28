/*
 * XREFs of ?GetProfileFromController@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJPEAPEAUIAssignedAccessProfile@245@@Z @ 0x1801963D0
 * Callers:
 *     ?GetProfile@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJPEAPEAUIAssignedAccessProfile@245@@Z @ 0x180196360 (-GetProfile@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJPEAPEAUIAs.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801611EC (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??$ActivateInstance@UIAssignedAccessController@AssignedAccess@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIAssignedAccessController@AssignedAccess@Internal@1@@Z @ 0x180195C04 (--$ActivateInstance@UIAssignedAccessController@AssignedAccess@Internal@Windows@@@Foundation@Wind.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::GetProfileFromController(
        Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *this,
        Windows::Internal::AssignedAccess::IAssignedAccessProfile **profile)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  HRESULT v5; // eax
  Windows::Internal::AssignedAccess::IAssignedAccessProfile *m_ptr; // rcx
  wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessProfile,wil::err_returncode_policy> resultProfile; // [rsp+20h] [rbp-40h] BYREF
  wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessController,wil::err_returncode_policy> aaController; // [rsp+28h] [rbp-38h] BYREF
  __int64 v10; // [rsp+30h] [rbp-30h]
  Microsoft::WRL::Wrappers::HStringReference v11; // [rsp+38h] [rbp-28h] BYREF
  void *retaddr; // [rsp+68h] [rbp+8h]

  v10 = -2LL;
  v11.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v11,
    RuntimeClass_Windows_Internal_AssignedAccess_AssignedAccessController,
    0x39u,
    0x38u);
  aaController.m_ptr = 0LL;
  v3 = Windows::Foundation::ActivateInstance<Windows::Internal::AssignedAccess::IAssignedAccessController>(
         v11.hstr_,
         &aaController.m_ptr);
  v4 = v3;
  v11.hstr_ = 0LL;
  if ( v3 >= 0 )
  {
    resultProfile.m_ptr = 0LL;
    v5 = aaController.m_ptr->GetProfile(
           aaController.m_ptr,
           (Windows::Internal::AssignedAccess::IAssignedAccessProfile **)&resultProfile);
    v4 = v5;
    if ( v5 >= 0 )
    {
      m_ptr = resultProfile.m_ptr;
      if ( resultProfile.m_ptr )
      {
        *profile = resultProfile.m_ptr;
        m_ptr->AddRef(m_ptr);
      }
      else
      {
        *profile = 0LL;
      }
      v4 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x92u,
        "shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
        v5);
    }
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((wil::com_ptr_t<Windows::System::Profile::IEducationSettingsStatics,wil::err_exception_policy> *)&resultProfile);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x8Fu,
      "shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
      v3);
  }
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((wil::com_ptr_t<Windows::System::Profile::IEducationSettingsStatics,wil::err_exception_policy> *)&aaController);
  return v4;
}
