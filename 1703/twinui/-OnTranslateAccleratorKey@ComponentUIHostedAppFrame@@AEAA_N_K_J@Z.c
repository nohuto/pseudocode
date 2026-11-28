/*
 * XREFs of ?OnTranslateAccleratorKey@ComponentUIHostedAppFrame@@AEAA_N_K_J@Z @ 0x18039C14C
 * Callers:
 *     ?v_WndProc@ComponentUIHostedAppFrame@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x18039CD60 (-v_WndProc@ComponentUIHostedAppFrame@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?IsVK_TABCycler@@YAHPEAUtagMSG@@@Z @ 0x1804AACC4 (-IsVK_TABCycler@@YAHPEAUtagMSG@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall ComponentUIHostedAppFrame::OnTranslateAccleratorKey(
        ComponentUIHostedAppFrame *this,
        unsigned __int64 wParam,
        __int64 lParam)
{
  DWORD MessagePos; // eax
  __int16 v7; // bx
  int v8; // ebx
  HWND Ancestor; // rax
  Microsoft::WRL::ComPtr<ITaskService> *p_navTarget; // rcx
  Microsoft::WRL::ComPtr<ITaskService> *v12; // rcx
  tagMSG msg; // [rsp+28h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IShellNavigationTarget> navTarget; // [rsp+90h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v15; // [rsp+98h] [rbp+38h] BYREF

  MessagePos = GetMessagePos();
  v7 = MessagePos;
  LODWORD(navTarget.ptr_) = MessagePos;
  msg.hwnd = this->_hwnd;
  msg.message = 256;
  msg.wParam = wParam;
  msg.lParam = lParam;
  msg.time = GetMessageTime();
  msg.pt.x = v7;
  msg.pt.y = SWORD1(navTarget.ptr_);
  *((_DWORD *)&msg.pt + 2) = 0;
  v8 = IsVK_TABCycler(&msg);
  if ( v8 )
  {
    navTarget.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&navTarget);
    if ( IUnknown_QueryService(
           this->_spunkSite.ptr_,
           &GUID_18cfdf39_aa66_42c6_906b_7e4aaf8d3dfe,
           &GUID_18cfdf39_aa66_42c6_906b_7e4aaf8d3dfe,
           (void **)&navTarget.ptr_) >= 0
      && ((int (__fastcall *)(IShellNavigationTarget *, bool))navTarget.ptr_->__vftable[1].GetTargetItem)(
           navTarget.ptr_,
           v8 > 0) >= 0 )
    {
      Ancestor = GetAncestor(this->_hwnd, 2u);
      SetForegroundWindow(Ancestor);
      p_navTarget = (Microsoft::WRL::ComPtr<ITaskService> *)&navTarget;
LABEL_5:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(p_navTarget);
      return 1;
    }
    v12 = (Microsoft::WRL::ComPtr<ITaskService> *)&navTarget;
  }
  else
  {
    if ( wParam != 8 && (wParam != 37 || GetKeyState(18) >= 0) )
      return 0;
    v15.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    if ( IUnknown_QueryService(
           this->_spunkSite.ptr_,
           &GUID_18cfdf39_aa66_42c6_906b_7e4aaf8d3dfe,
           &GUID_18cfdf39_aa66_42c6_906b_7e4aaf8d3dfe,
           (void **)&v15.ptr_) >= 0 )
    {
      navTarget.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&navTarget);
      if ( v15.ptr_->QueryInterface(v15.ptr_, &GUID_2ce15729_376f_4372_ad30_4148a6326ee8, (void **)&navTarget) >= 0 )
      {
        navTarget.ptr_->GoBack(navTarget.ptr_);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&navTarget);
        p_navTarget = &v15;
        goto LABEL_5;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&navTarget);
    }
    v12 = &v15;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
  return 0;
}
