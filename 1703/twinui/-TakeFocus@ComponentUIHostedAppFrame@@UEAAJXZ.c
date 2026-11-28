/*
 * XREFs of ?TakeFocus@ComponentUIHostedAppFrame@@UEAAJXZ @ 0x18039CB30
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18018A60C (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ComponentUIHostedAppFrame::TakeFocus(ComponentUIHostedAppFrame *this)
{
  HRESULT v1; // eax
  unsigned int v2; // ebx
  HRESULT v4; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy> coreWindowSite; // [rsp+40h] [rbp+8h] BYREF

  if ( this->CImpWndProc::__vftable )
  {
    coreWindowSite.m_ptr = 0LL;
    v1 = (*((__int64 (__fastcall **)(CImpWndProc_vtbl *, GUID *, wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy> *))this->AddRef
          + 3))(
           this->CImpWndProc::__vftable,
           &GUID_b66132c2_cabe_4dd6_9936_f38ccfda5288,
           &coreWindowSite);
    v2 = v1;
    if ( v1 < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x15AEu, "internal\\sdk\\inc\\wil\\ResultMacros.h", v1);
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x12Eu,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        v2);
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((wil::com_ptr_t<Windows::System::Profile::IEducationSettingsStatics,wil::err_exception_policy> *)&coreWindowSite);
      return v2;
    }
    v4 = coreWindowSite.m_ptr->SetFocus(coreWindowSite.m_ptr, FocusDirection_Next);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x12Fu,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        v4);
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((wil::com_ptr_t<Windows::System::Profile::IEducationSettingsStatics,wil::err_exception_policy> *)&coreWindowSite);
  }
  return 0LL;
}
