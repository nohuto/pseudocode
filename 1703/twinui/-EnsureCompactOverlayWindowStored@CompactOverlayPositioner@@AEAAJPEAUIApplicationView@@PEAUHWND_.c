/*
 * XREFs of ?EnsureCompactOverlayWindowStored@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUHWND__@@@Z @ 0x180203948
 * Callers:
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@_N@Z @ 0x180203160 (-ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@_N@Z.c)
 *     ?HandleRecoveryForView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x180204680 (-HandleRecoveryForView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     wil::ResultFromException__lambda_c22b70040a9b293f14cf8b47587696cf___ @ 0x180202538 (wil--ResultFromException__lambda_c22b70040a9b293f14cf8b47587696cf___.c)
 */

__int64 __fastcall CompactOverlayPositioner::EnsureCompactOverlayWindowStored(
        CompactOverlayPositioner *this,
        IApplicationView *view,
        HWND__ *window)
{
  std::_List_node<ViewHWNDPair,void *> *Myhead; // rdx
  std::_List_node<ViewHWNDPair,void *> *i; // rax
  HRESULT v6; // ebx
  unsigned int v7; // edx
  CompactOverlayPositioner::EnsureCompactOverlayWindowStored::__l7::<lambda_c22b70040a9b293f14cf8b47587696cf> functor; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  IApplicationView *v11; // [rsp+58h] [rbp+10h] BYREF
  HWND__ *v12; // [rsp+60h] [rbp+18h] BYREF

  v12 = window;
  v11 = view;
  Myhead = this->m_compactOverlayWindows._Myhead;
  for ( i = Myhead->_Next; ; i = i->_Next )
  {
    if ( i == Myhead )
      goto LABEL_6;
    if ( window == i->_Myval.window )
      break;
  }
  if ( i == Myhead )
  {
LABEL_6:
    functor.__this = this;
    functor.view = &v11;
    functor.window = &v12;
    v6 = wil::ResultFromException__lambda_c22b70040a9b293f14cf8b47587696cf___(&functor);
    if ( v6 < 0 )
    {
      v7 = 1108;
LABEL_8:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v7,
        "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        v6);
      return (unsigned int)v6;
    }
  }
  v6 = this->m_compactOverlayManager.ptr_->UpdateCompactOverlayPresence(
         this->m_compactOverlayManager.ptr_,
         this->m_compactOverlayWindows._Mysize != 0);
  if ( v6 < 0 )
  {
    v7 = 1112;
    goto LABEL_8;
  }
  return 0LL;
}
