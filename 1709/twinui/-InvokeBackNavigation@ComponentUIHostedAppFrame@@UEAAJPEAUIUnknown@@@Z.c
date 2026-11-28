/*
 * XREFs of ?InvokeBackNavigation@ComponentUIHostedAppFrame@@UEAAJPEAUIUnknown@@@Z @ 0x1803661E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801611EC (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ComponentUIHostedAppFrame::InvokeBackNavigation(ComponentUIHostedAppFrame *this, IUnknown *handler)
{
  unsigned int v4; // ebx
  HRESULT v5; // eax
  HRESULT v6; // r9d
  unsigned int v7; // edx
  int v8; // eax
  HRESULT v9; // eax
  HRESULT v10; // r9d
  unsigned int v11; // edx
  int v12; // eax
  void *retaddr; // [rsp+48h] [rbp+18h]
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy> coreWindowSite; // [rsp+50h] [rbp+20h] BYREF
  wil::com_ptr_t<ICoreWindowComponentUIBridge,wil::err_returncode_policy> bridge; // [rsp+60h] [rbp+30h] BYREF

  if ( this->refCount_.refCount )
  {
    bridge.m_ptr = 0LL;
    v5 = (*(__int64 (__fastcall **)(Microsoft::WRL::Details::ReferenceCountOrWeakReferencePointer, GUID *, wil::com_ptr_t<ICoreWindowComponentUIBridge,wil::err_returncode_policy> *))(*(_QWORD *)this->refCount_.refCount + 24LL))(
           this->refCount_,
           &GUID_49a4b96a_169e_4d7f_8070_91ac8360ff5e,
           &bridge);
    v4 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x15E1u, "internal\\sdk\\inc\\wil\\ResultMacros.h", v5);
      v6 = v4;
      v7 = 313;
LABEL_7:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v7,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        v6);
LABEL_15:
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((wil::com_ptr_t<Windows::System::Profile::IEducationSettingsStatics,wil::err_exception_policy> *)&bridge);
      return v4;
    }
    v8 = bridge.m_ptr->SetBackNavigationHandler(bridge.m_ptr, handler);
    v4 = v8;
    if ( v8 < 0 )
    {
      v6 = v8;
      v7 = 314;
      goto LABEL_7;
    }
    coreWindowSite.m_ptr = 0LL;
    v9 = (*(__int64 (__fastcall **)(Microsoft::WRL::Details::ReferenceCountOrWeakReferencePointer, GUID *, wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy> *))(*(_QWORD *)this->refCount_.refCount + 24LL))(
           this->refCount_,
           &GUID_b66132c2_cabe_4dd6_9936_f38ccfda5288,
           &coreWindowSite);
    v4 = v9;
    if ( v9 >= 0 )
    {
      v12 = coreWindowSite.m_ptr->InvokeBackNavigation(coreWindowSite.m_ptr);
      v4 = v12;
      if ( v12 >= 0 )
      {
        v4 = 0;
        goto LABEL_14;
      }
      v10 = v12;
      v11 = 317;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x15E1u, "internal\\sdk\\inc\\wil\\ResultMacros.h", v9);
      v10 = v4;
      v11 = 316;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v11,
      "shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
      v10);
LABEL_14:
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((wil::com_ptr_t<Windows::System::Profile::IEducationSettingsStatics,wil::err_exception_policy> *)&coreWindowSite);
    goto LABEL_15;
  }
  v4 = -2147023728;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x136u,
    "shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
    -2147023728);
  return v4;
}
