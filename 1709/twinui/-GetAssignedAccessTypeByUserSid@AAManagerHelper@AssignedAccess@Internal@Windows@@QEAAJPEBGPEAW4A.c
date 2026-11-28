/*
 * XREFs of ?GetAssignedAccessTypeByUserSid@AAManagerHelper@AssignedAccess@Internal@Windows@@QEAAJPEBGPEAW4AssignedAccessType@234@@Z @ 0x180461BA8
 * Callers:
 *     GetAssignedAccessTypeForUser @ 0x18007D7C8 (GetAssignedAccessTypeForUser.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005EB08 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801611EC (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 */

__int64 __fastcall Windows::Internal::AssignedAccess::AAManagerHelper::GetAssignedAccessTypeByUserSid(
        Windows::Internal::AssignedAccess::AAManagerHelper *this,
        wchar_t *userSid,
        Windows::Internal::AssignedAccess::AssignedAccessType *aaType)
{
  int m_hrActiveAAManager; // ebx
  HRESULT v5; // eax
  Windows::Internal::AssignedAccess::IAssignedAccessConfiguration *m_ptr; // rbx
  __int64 v7; // rax
  HRESULT v8; // eax
  unsigned int v9; // edx
  wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessUserInfo,wil::err_returncode_policy> userInfo; // [rsp+20h] [rbp-40h] BYREF
  wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy> configuration; // [rsp+28h] [rbp-38h] BYREF
  wchar_t *strRef; // [rsp+30h] [rbp-30h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v14; // [rsp+38h] [rbp-28h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]

  *aaType = AssignedAccessType_None;
  configuration.m_ptr = 0LL;
  m_hrActiveAAManager = this->m_hrActiveAAManager;
  strRef = userSid;
  if ( m_hrActiveAAManager )
  {
    if ( m_hrActiveAAManager == -2147221164 || m_hrActiveAAManager >= 0 )
    {
LABEL_10:
      m_ptr = configuration.m_ptr;
      userInfo.m_ptr = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(
        &v14,
        (const wchar_t **)&strRef,
        (Microsoft::WRL::Details::Dummy)aaType);
      v8 = m_ptr->GetAssignedAccessInfoForUser(m_ptr, *(HSTRING__ **)(v7 + 24), &userInfo.m_ptr);
      m_hrActiveAAManager = v8;
      if ( v8 >= 0 )
      {
        if ( !userInfo.m_ptr
          || (v8 = userInfo.m_ptr->get_AssignedAccessType(userInfo.m_ptr, aaType), m_hrActiveAAManager = v8, v8 >= 0) )
        {
          m_hrActiveAAManager = 0;
          goto LABEL_17;
        }
        v9 = 191;
      }
      else
      {
        v9 = 188;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v9,
        "base\\embedded\\sys\\lockdown\\config\\aamanagerhelper.cpp",
        v8);
LABEL_17:
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((wil::com_ptr_t<Windows::System::Profile::IEducationSettingsStatics,wil::err_exception_policy> *)&userInfo);
      goto LABEL_18;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xC8u,
      "base\\embedded\\sys\\lockdown\\config\\aamanagerhelper.cpp",
      m_hrActiveAAManager);
  }
  else
  {
    v5 = this->m_aaManager.m_ptr->get_AssignedAccessConfiguration(
           this->m_aaManager.m_ptr,
           (Windows::Internal::AssignedAccess::IAssignedAccessConfiguration **)&configuration);
    m_hrActiveAAManager = v5;
    if ( v5 >= 0 )
      m_hrActiveAAManager = 0;
    else
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xCAu,
        "base\\embedded\\sys\\lockdown\\config\\aamanagerhelper.cpp",
        v5);
  }
  if ( m_hrActiveAAManager >= 0 )
    goto LABEL_10;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0xB9u,
    "base\\embedded\\sys\\lockdown\\config\\aamanagerhelper.cpp",
    m_hrActiveAAManager);
LABEL_18:
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((wil::com_ptr_t<Windows::System::Profile::IEducationSettingsStatics,wil::err_exception_policy> *)&configuration);
  return (unsigned int)m_hrActiveAAManager;
}
