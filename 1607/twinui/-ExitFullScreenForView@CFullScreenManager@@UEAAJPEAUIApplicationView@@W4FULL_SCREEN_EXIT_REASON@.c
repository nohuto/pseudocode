/*
 * XREFs of ?ExitFullScreenForView@CFullScreenManager@@UEAAJPEAUIApplicationView@@W4FULL_SCREEN_EXIT_REASON@@@Z @ 0x180044B70
 * Callers:
 *     ?ExitFullScreen@CFullScreenManager@@UEAAJPEAUIImmersiveApplication@@W4FULL_SCREEN_EXIT_REASON@@@Z @ 0x180382860 (-ExitFullScreen@CFullScreenManager@@UEAAJPEAUIImmersiveApplication@@W4FULL_SCREEN_EXIT_REASON@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsViewFullScreen@CFullScreenManager@@UEAAJPEAUIApplicationView@@PEAH@Z @ 0x180072060 (-IsViewFullScreen@CFullScreenManager@@UEAAJPEAUIApplicationView@@PEAH@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180138A6C (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180138B00 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_180138B00.c)
 *     ?IsFullScreenCompatQuirkedApp@FullScreenPositionerHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x1801824AC (-IsFullScreenCompatQuirkedApp@FullScreenPositionerHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1FSMExitFullScreenForView@FullScreenManagerTelemetry@@QEAA@XZ @ 0x1803823F0 (--1FSMExitFullScreenForView@FullScreenManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@FSMExitFullScreenForView@FullScreenManagerTelemetry@@QEAAXPEAUIApplicationView@@W4FULL_SCREEN_EXIT_REASON@@@Z @ 0x180382BFC (-StartActivity@FSMExitFullScreenForView@FullScreenManagerTelemetry@@QEAAXPEAUIApplicationView@@W.c)
 */

__int64 __fastcall CFullScreenManager::ExitFullScreenForView(
        CFullScreenManager *a1,
        struct IApplicationView *a2,
        unsigned int a3)
{
  struct IApplicationView *v7; // rdx
  unsigned int v8; // ebx
  HRESULT Service; // eax
  __int64 v10; // rdx
  void *ppvOut[2]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v12[40]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  if ( (int)CFullScreenManager::IsViewFullScreen(a1, a2, (int *)ppvOut) < 0 || !LODWORD(ppvOut[0]) )
    return 0LL;
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    v12,
    "FSMExitFullScreenForView");
  v12[0] = &FullScreenManagerTelemetry::FSMExitFullScreenForView::`vftable';
  FullScreenManagerTelemetry::FSMExitFullScreenForView::StartActivity(v12, a2, a3);
  if ( FullScreenPositionerHelpers::IsFullScreenCompatQuirkedApp(a2, v7) )
  {
    v8 = -2147024809;
  }
  else
  {
    ppvOut[0] = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(ppvOut);
    Service = IUnknown_QueryService(
                *((IUnknown **)a1 - 7),
                &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
                &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
                ppvOut);
    v8 = Service;
    if ( Service >= 0 )
    {
      Service = (*(__int64 (__fastcall **)(void *, struct IApplicationView *, __int64))(*(_QWORD *)ppvOut[0] + 32LL))(
                  ppvOut[0],
                  a2,
                  3LL);
      v8 = Service;
      if ( Service >= 0 )
      {
        wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v12);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(ppvOut);
        FullScreenManagerTelemetry::FSMExitFullScreenForView::~FSMExitFullScreenForView((FullScreenManagerTelemetry::FSMExitFullScreenForView *)v12);
        return 0LL;
      }
      v10 = 163LL;
    }
    else
    {
      v10 = 162LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp",
      (const char *)(unsigned int)Service,
      (int)ppvOut[0]);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(ppvOut);
  }
  FullScreenManagerTelemetry::FSMExitFullScreenForView::~FSMExitFullScreenForView((FullScreenManagerTelemetry::FSMExitFullScreenForView *)v12);
  return v8;
}
