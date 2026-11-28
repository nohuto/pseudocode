/*
 * XREFs of ?Commit@VirtualDesktopGestureWindow@@QEAAJPEAUIVirtualDesktopGestureHandlerPrivate@@M@Z @ 0x18044DC8C
 * Callers:
 *     ?Commit@VirtualDesktopGestureContext@@QEAAJPEAUIVirtualDesktopGestureHandlerPrivate@@H@Z @ 0x18044D9B0 (-Commit@VirtualDesktopGestureContext@@QEAAJPEAUIVirtualDesktopGestureHandlerPrivate@@H@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     DCompThumbnailHelpers::DCompThumbnail_SetRectWithCallback__lambda_97f5dcf4a2c06153ca0bec45e32a16f2___ @ 0x18044C974 (DCompThumbnailHelpers--DCompThumbnail_SetRectWithCallback__lambda_97f5dcf4a2c06153ca0bec45e32a16.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall VirtualDesktopGestureWindow::Commit(
        VirtualDesktopGestureWindow *this,
        IVirtualDesktopGestureHandlerPrivate *host,
        float offsetFraction)
{
  DCompThumbnailAnimation v5; // r8d
  HRESULT v6; // eax
  unsigned int v7; // ebx
  IDCompBatchAnimationCallback *v9; // [rsp+20h] [rbp-60h]
  Microsoft::WRL::ComPtr<IAppLayoutItem> v10; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopGestureHandlerPrivate> hostRef; // [rsp+38h] [rbp-48h] BYREF
  __int64 v12; // [rsp+40h] [rbp-40h]
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v13; // [rsp+48h] [rbp-38h]
  tagRECT value; // [rsp+50h] [rbp-30h] BYREF
  void *retaddr; // [rsp+88h] [rbp+8h]

  v12 = -2LL;
  hostRef.ptr_ = host;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&hostRef);
  v13 = &v10;
  v10.ptr_ = (IAppLayoutItem *)host;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v10);
  value.left = (int)(float)((float)(this->m_monitorRect.right - this->m_monitorRect.left) * offsetFraction);
  value.top = 0;
  value.right = value.left + 1;
  value.bottom = 1;
  v6 = DCompThumbnailHelpers::DCompThumbnail_SetRectWithCallback__lambda_97f5dcf4a2c06153ca0bec45e32a16f2___(
         this->m_dcompRoot.ptr_,
         &value,
         v5,
         (VirtualDesktopGestureWindow::Commit::__l4::<lambda_97f5dcf4a2c06153ca0bec45e32a16f2>)&v10,
         v9);
  v7 = v6;
  if ( v6 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x121u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
      v6);
  if ( host )
  {
    hostRef.ptr_ = 0LL;
    host->Release(host);
  }
  return v7;
}
