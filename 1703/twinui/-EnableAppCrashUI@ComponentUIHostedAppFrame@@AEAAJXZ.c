/*
 * XREFs of ?EnableAppCrashUI@ComponentUIHostedAppFrame@@AEAAJXZ @ 0x18039B6C8
 * Callers:
 *     ?v_WndProc@ComponentUIHostedAppFrame@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x18039CD60 (-v_WndProc@ComponentUIHostedAppFrame@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?HideApplicationImpl@ComponentUIHostedAppFrame@@AEAAJ_N@Z @ 0x18039BB6C (-HideApplicationImpl@ComponentUIHostedAppFrame@@AEAAJ_N@Z.c)
 *     ?_Delete@?$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@AEAAXXZ @ 0x18039CC70 (-_Delete@-$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@AEAAXXZ.c)
 *     ?CreateFromMarkup@AppCrashUI@@SAJPEAUIComponentUIHostedAppFrame@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z @ 0x18039D34C (-CreateFromMarkup@AppCrashUI@@SAJPEAUIComponentUIHostedAppFrame@@PEAUHWND__@@PEAPEAVElement@Dire.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ComponentUIHostedAppFrame::EnableAppCrashUI(ComponentUIHostedAppFrame *this)
{
  wistd::unique_ptr<DirectUI::Element,SafeElementDeleter> *p_m_appCrashUI; // rbx
  HRESULT v3; // eax
  unsigned int v4; // esi
  DirectUI::Element *v5; // rbp
  HRESULT v6; // eax
  DirectUI::Element *Myptr; // rax
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IOleInPlaceFrame> fileDialogOleInPlaceFrame; // [rsp+50h] [rbp+8h] BYREF
  DirectUI::Element *appCrashUIElement; // [rsp+58h] [rbp+10h] BYREF

  p_m_appCrashUI = &this->m_appCrashUI;
  if ( this->m_appCrashUI._Myptr )
  {
    wistd::unique_ptr<DirectUI::Element,SafeElementDeleter>::_Delete(&this->m_appCrashUI);
    p_m_appCrashUI->_Myptr = 0LL;
  }
  v3 = AppCrashUI::CreateFromMarkup(
         (IComponentUIHostedAppFrame *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IComponentUIHostedAppFrame,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<IHostedApplicationTaskCompletion,Microsoft::WRL::Details::Nil> > >,1,0> & -(__int64)(this != 0LL)),
         this->_hwnd,
         &appCrashUIElement);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v5 = appCrashUIElement;
    v6 = ComponentUIHostedAppFrame::HideApplicationImpl(this, 1);
    v4 = v6;
    if ( v6 >= 0 )
    {
      fileDialogOleInPlaceFrame.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&fileDialogOleInPlaceFrame);
      if ( IUnknown_QueryService(
             this->_spunkSite.ptr_,
             &GUID_18cfdf39_aa66_42c6_906b_7e4aaf8d3dfe,
             &GUID_00000116_0000_0000_c000_000000000046,
             (void **)&fileDialogOleInPlaceFrame.ptr_) >= 0 )
        fileDialogOleInPlaceFrame.ptr_->EnableModeless(fileDialogOleInPlaceFrame.ptr_, 1);
      Myptr = p_m_appCrashUI->_Myptr;
      p_m_appCrashUI->_Myptr = v5;
      appCrashUIElement = Myptr;
      v4 = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&fileDialogOleInPlaceFrame);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x68u,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        v6);
    }
    wistd::unique_ptr<DirectUI::Element,SafeElementDeleter>::_Delete((wistd::unique_ptr<DirectUI::Element,SafeElementDeleter> *)&appCrashUIElement);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x64u,
      "shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
      v3);
  }
  return v4;
}
