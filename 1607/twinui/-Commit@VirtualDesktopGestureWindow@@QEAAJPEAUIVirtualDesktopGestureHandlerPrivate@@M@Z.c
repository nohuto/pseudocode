/*
 * XREFs of ?Commit@VirtualDesktopGestureWindow@@QEAAJPEAUIVirtualDesktopGestureHandlerPrivate@@M@Z @ 0x180556068
 * Callers:
 *     ?Commit@VirtualDesktopGestureContext@@QEAAJPEAUIVirtualDesktopGestureHandlerPrivate@@H@Z @ 0x180555DE0 (-Commit@VirtualDesktopGestureContext@@QEAAJPEAUIVirtualDesktopGestureHandlerPrivate@@H@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$DCompThumbnail_SetRectWithCallback@V_lambda_97f5dcf4a2c06153ca0bec45e32a16f2_@@@DCompThumbnailHelpers@@YAJPEAUIDCompThumbnail@@AEBUtagRECT@@W4DCompThumbnailAnimation@@V_lambda_97f5dcf4a2c06153ca0bec45e32a16f2_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x180554B8C (--$DCompThumbnail_SetRectWithCallback@V_lambda_97f5dcf4a2c06153ca0bec45e32a16f2_@@@DCompThumbnai.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall VirtualDesktopGestureWindow::Commit(
        VirtualDesktopGestureWindow *this,
        struct IVirtualDesktopGestureHandlerPrivate *a2,
        float a3)
{
  __int64 v5; // r8
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-60h]
  struct IVirtualDesktopGestureHandlerPrivate *v10; // [rsp+30h] [rbp-50h] BYREF
  __int64 v11[3]; // [rsp+38h] [rbp-48h] BYREF
  _DWORD v12[4]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v11[1] = -2LL;
  v11[0] = (__int64)a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v11);
  v11[2] = (__int64)&v10;
  v10 = a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v10);
  v12[0] = (int)(float)((float)(*((_DWORD *)this + 40) - *((_DWORD *)this + 38)) * a3);
  v12[1] = 0;
  v12[2] = v12[0] + 1;
  v12[3] = 1;
  v6 = DCompThumbnailHelpers::DCompThumbnail_SetRectWithCallback<_lambda_97f5dcf4a2c06153ca0bec45e32a16f2_>(
         *((_QWORD *)this + 18),
         (int)v12,
         v5,
         (__int64 *)&v10,
         v9);
  v7 = v6;
  if ( v6 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11C,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
      (const char *)(unsigned int)v6);
  if ( a2 )
  {
    v11[0] = 0LL;
    (*(void (__fastcall **)(struct IVirtualDesktopGestureHandlerPrivate *))(*(_QWORD *)a2 + 16LL))(a2);
  }
  return v7;
}
