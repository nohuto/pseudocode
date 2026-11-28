/*
 * XREFs of ?StartSwipe@VirtualDesktopGestureHandler@@UEAAJHHI@Z @ 0x180557C80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??$Start@$$V@VirtualDesktopPTPGestureActivity@VirtualDesktopTelemetry@VirtualDesktop@@SA?AV012@XZ @ 0x180554DB8 (--$Start@$$V@VirtualDesktopPTPGestureActivity@VirtualDesktopTelemetry@VirtualDesktop@@SA-AV012@X.c)
 *     ??$make_unique_nothrow@VVirtualDesktopGestureContext@@AEAUtagSIZE@@PEAUIVirtualDesktopManagerInternal@@PEAUISwitchThumbnailDeviceManager@@PEAUIApplicationViewCollection@@PEAUIImmersiveSettingsCache@@PEAUIImmersiveMonitorManager@@@wil@@YA?AV?$unique_ptr@VVirtualDesktopGestureContext@@U?$default_delete@VVirtualDesktopGestureContext@@@wistd@@@wistd@@AEAUtagSIZE@@$$QEAPEAUIVirtualDesktopManagerInternal@@$$QEAPEAUISwitchThumbnailDeviceManager@@$$QEAPEAUIApplicationViewCollection@@$$QEAPEAUIImmersiveSettingsCache@@$$QEAPEAUIImmersiveMonitorManager@@@Z @ 0x180554DF0 (--$make_unique_nothrow@VVirtualDesktopGestureContext@@AEAUtagSIZE@@PEAUIVirtualDesktopManagerInt.c)
 *     ??1VirtualDesktopPTPGestureActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA@XZ @ 0x180555538 (--1VirtualDesktopPTPGestureActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA@XZ.c)
 *     ??4VirtualDesktopPTPGestureActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAAEAV012@$$QEAV012@@Z @ 0x180555564 (--4VirtualDesktopPTPGestureActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAAEAV012@$$QEAV01.c)
 *     ??_GVirtualDesktopGestureContext@@QEAAPEAXI@Z @ 0x180555AC0 (--_GVirtualDesktopGestureContext@@QEAAPEAXI@Z.c)
 *     ?Cleanup@VirtualDesktopGestureHandler@@UEAAXXZ @ 0x180555DB0 (-Cleanup@VirtualDesktopGestureHandler@@UEAAXXZ.c)
 *     ?DismissContextMenuIfPresent@VirtualDesktopGestureHandler@@AEAAXXZ @ 0x180556868 (-DismissContextMenuIfPresent@VirtualDesktopGestureHandler@@AEAAXXZ.c)
 *     ?Initialize@VirtualDesktopGestureContext@@QEAAJXZ @ 0x180556BC0 (-Initialize@VirtualDesktopGestureContext@@QEAAJXZ.c)
 *     ?TransferToMember@VirtualDesktopPTPGestureActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA?AV123@XZ @ 0x1805583B0 (-TransferToMember@VirtualDesktopPTPGestureActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA-.c)
 *     ?reset@?$unique_ptr@VVirtualDesktopGestureContext@@U?$default_delete@VVirtualDesktopGestureContext@@@wistd@@@wistd@@QEAAXPEAVVirtualDesktopGestureContext@@@Z @ 0x180558760 (-reset@-$unique_ptr@VVirtualDesktopGestureContext@@U-$default_delete@VVirtualDesktopGestureConte.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall VirtualDesktopGestureHandler::StartSwipe(
        VirtualDesktopGestureHandler *this,
        __int64 a2,
        __int64 a3,
        UINT32 a4)
{
  unsigned int LastError; // edi
  VirtualDesktopGestureHandler *v7; // rcx
  const char *v8; // r9
  __int64 v9; // rdx
  VirtualDesktopGestureContext *v10; // rbx
  __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // eax
  VirtualDesktopGestureContext *v14; // rdx
  __int64 v15; // rax
  VirtualDesktopGestureContext *v17; // [rsp+48h] [rbp-C0h] BYREF
  struct IImmersiveMonitorManager *v18; // [rsp+50h] [rbp-B8h] BYREF
  struct IImmersiveSettingsCache *v19; // [rsp+58h] [rbp-B0h] BYREF
  int v20[2]; // [rsp+60h] [rbp-A8h] BYREF
  struct ISwitchThumbnailDeviceManager *v21; // [rsp+68h] [rbp-A0h] BYREF
  struct IVirtualDesktopManagerInternal *v22; // [rsp+70h] [rbp-98h] BYREF
  struct tagSIZE v23[2]; // [rsp+78h] [rbp-90h] BYREF
  POINTER_INFO pointerInfo; // [rsp+88h] [rbp-80h] BYREF
  RECT pointerDeviceRect; // [rsp+E8h] [rbp-20h] BYREF
  RECT displayRect; // [rsp+F8h] [rbp-10h] BYREF
  _BYTE v27[320]; // [rsp+108h] [rbp+0h] BYREF
  _BYTE v28[320]; // [rsp+248h] [rbp+140h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3B0h] [rbp+2A8h]

  v23[1] = (struct tagSIZE)-2LL;
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPTPGestureActivity::Start<>((VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPTPGestureActivity *)v27);
  if ( !*((_QWORD *)this + 4) )
  {
    LastError = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2C8,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
      (const char *)0x8007139FLL);
    goto LABEL_18;
  }
  VirtualDesktopGestureHandler::Cleanup((VirtualDesktopGestureHandler *)((char *)this + 8));
  VirtualDesktopGestureHandler::DismissContextMenuIfPresent(v7);
  if ( !GetPointerInfo(a4, &pointerInfo) )
  {
    v9 = 719LL;
LABEL_7:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v9,
                  (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
                  v8);
    goto LABEL_18;
  }
  *(_QWORD *)&displayRect.left = 0LL;
  *(_QWORD *)&displayRect.right = 0LL;
  pointerDeviceRect = 0LL;
  if ( !GetPointerDeviceRects(pointerInfo.sourceDevice, &pointerDeviceRect, &displayRect) )
  {
    v9 = 725LL;
    goto LABEL_7;
  }
  LODWORD(v17) = pointerDeviceRect.right - pointerDeviceRect.left;
  HIDWORD(v17) = pointerDeviceRect.bottom - pointerDeviceRect.top;
  v23[0] = (struct tagSIZE)v17;
  v18 = (struct IImmersiveMonitorManager *)*((_QWORD *)this + 7);
  v19 = (struct IImmersiveSettingsCache *)*((_QWORD *)this + 6);
  *(_QWORD *)v20 = *((_QWORD *)this + 5);
  v21 = (struct ISwitchThumbnailDeviceManager *)*((_QWORD *)this + 4);
  v22 = (struct IVirtualDesktopManagerInternal *)*((_QWORD *)this + 3);
  wil::make_unique_nothrow<VirtualDesktopGestureContext,tagSIZE &,IVirtualDesktopManagerInternal *,ISwitchThumbnailDeviceManager *,IApplicationViewCollection *,IImmersiveSettingsCache *,IImmersiveMonitorManager *>(
    &v17,
    v23,
    &v22,
    &v21,
    (struct IApplicationViewCollection **)v20,
    &v19,
    &v18);
  v10 = v17;
  if ( v17 )
  {
    v13 = VirtualDesktopGestureContext::Initialize(v17);
    LastError = v13;
    if ( v13 >= 0 )
    {
      if ( (VirtualDesktopGestureContext **)((char *)this + 64) != &v17 )
      {
        v14 = v10;
        v10 = 0LL;
        v17 = 0LL;
        wistd::unique_ptr<VirtualDesktopGestureContext,wistd::default_delete<VirtualDesktopGestureContext>>::reset(
          (char *)this + 64,
          v14);
      }
      v15 = VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPTPGestureActivity::TransferToMember(v27, v28);
      VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPTPGestureActivity::operator=((__int64)this + 72, v15);
      VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPTPGestureActivity::~VirtualDesktopPTPGestureActivity((VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPTPGestureActivity *)v28);
      LastError = 0;
      goto LABEL_16;
    }
    v11 = (unsigned int)v13;
    v12 = 730LL;
  }
  else
  {
    LastError = -2147024882;
    v11 = 2147942414LL;
    v12 = 729LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
    (const char *)v11);
LABEL_16:
  if ( v10 )
    VirtualDesktopGestureContext::`scalar deleting destructor'(v10);
LABEL_18:
  VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPTPGestureActivity::~VirtualDesktopPTPGestureActivity((VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPTPGestureActivity *)v27);
  return LastError;
}
