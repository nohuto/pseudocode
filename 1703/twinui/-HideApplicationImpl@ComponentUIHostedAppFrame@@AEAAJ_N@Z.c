/*
 * XREFs of ?HideApplicationImpl@ComponentUIHostedAppFrame@@AEAAJ_N@Z @ 0x18039BB6C
 * Callers:
 *     ??1ComponentUIHostedAppFrame@@EEAA@XZ @ 0x18039AEF8 (--1ComponentUIHostedAppFrame@@EEAA@XZ.c)
 *     ?EnableAppCrashUI@ComponentUIHostedAppFrame@@AEAAJXZ @ 0x18039B6C8 (-EnableAppCrashUI@ComponentUIHostedAppFrame@@AEAAJXZ.c)
 *     ?HideApplication@ComponentUIHostedAppFrame@@UEAAJW4APP_TRANSITION_TYPE@@@Z @ 0x18039BB60 (-HideApplication@ComponentUIHostedAppFrame@@UEAAJW4APP_TRANSITION_TYPE@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18018A60C (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_Delete@?$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@AEAAXXZ @ 0x18039CC70 (-_Delete@-$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ComponentUIHostedAppFrame::HideApplicationImpl(ComponentUIHostedAppFrame *this, bool appCrash)
{
  HRESULT v4; // eax
  unsigned int v5; // esi
  HRESULT v7; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy> coreWindowSite; // [rsp+50h] [rbp+18h] BYREF

  if ( !appCrash )
  {
    if ( !this->m_showApplication )
    {
LABEL_11:
      if ( this->m_appCrashUI._Myptr )
      {
        wistd::unique_ptr<DirectUI::Element,SafeElementDeleter>::_Delete(&this->m_appCrashUI);
        this->m_appCrashUI._Myptr = 0LL;
      }
      goto LABEL_13;
    }
    ShowWindow(this->_hwnd, 0);
    SetParent(this->_hwnd, 0LL);
  }
  if ( this->m_coreWindowSiteAgileRef.m_ptr )
  {
    coreWindowSite.m_ptr = 0LL;
    v4 = this->m_coreWindowSiteAgileRef.m_ptr->Resolve(
           this->m_coreWindowSiteAgileRef.m_ptr,
           &GUID_b66132c2_cabe_4dd6_9936_f38ccfda5288,
           (void **)&coreWindowSite);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x15AEu, "internal\\sdk\\inc\\wil\\ResultMacros.h", v4);
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x15Au,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        v5);
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((wil::com_ptr_t<Windows::System::Profile::IEducationSettingsStatics,wil::err_exception_policy> *)&coreWindowSite);
      return v5;
    }
    v7 = coreWindowSite.m_ptr->put_Visible(coreWindowSite.m_ptr, 0);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x15Bu,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        v7);
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((wil::com_ptr_t<Windows::System::Profile::IEducationSettingsStatics,wil::err_exception_policy> *)&coreWindowSite);
  }
  if ( !appCrash )
    goto LABEL_11;
LABEL_13:
  this->m_showApplication = 0;
  return 0LL;
}
