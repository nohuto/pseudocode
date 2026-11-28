/*
 * XREFs of ?GetPosition@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009D610
 * Callers:
 *     ?IsSnappedWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@AEBUCRect@Geometry@@@Z @ 0x180037794 (-IsSnappedWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@AEBUCRect@Geometry@@@Z.c)
 *     ?_OnSizeConstraintsChanged@CDesktopPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x1800EAF68 (-_OnSizeConstraintsChanged@CDesktopPositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?ResizeView@CDesktopPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@@Z @ 0x1800EC1C0 (-ResizeView@CDesktopPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@@Z.c)
 *     ?Stop@ProcessView@CSnapComponentTelemetry@@QEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@_NW4SnappedWindowOcclusionModel@@2@Z @ 0x18010FF30 (-Stop@ProcessView@CSnapComponentTelemetry@@QEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@_NW.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetIam@CGlobals@ApplicationViewManagement@@SA?AV?$ComPtr@UIImmersiveApplicationPresentation@@@WRL@Microsoft@@XZ @ 0x1800CC7F8 (-GetIam@CGlobals@ApplicationViewManagement@@SA-AV-$ComPtr@UIImmersiveApplicationPresentation@@@W.c)
 *     ?PerformSyncCallback@ShellPositionerProxy@@UEAAJPEAUIShellPositionerCallback@@@Z @ 0x1800E74C0 (-PerformSyncCallback@ShellPositionerProxy@@UEAAJPEAUIShellPositionerCallback@@@Z.c)
 *     ?GetPositionerProxy@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerProxy@@@Z @ 0x1800E8110 (-GetPositionerProxy@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerPr.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIShellPositionerCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800EA8D0 (-Release@-$RuntimeClass@U-$InterfaceList@UIShellPositionerCallback@@U-$InterfaceList@VFtmBase@WR.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIShellPositionerProxy@@@WRL@Microsoft@@IEAAKXZ @ 0x180130378 (-InternalRelease@-$ComPtr@UIShellPositionerProxy@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIShellPositionerProxy@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801309E0 (-Release@-$RuntimeClass@U-$InterfaceList@UIShellPositionerProxy@@VNil@Details@WRL@Microsoft@@@De.c)
 *     ??$Make@V?$ShellPositionerCallback@V_lambda_fac7afde47725998be053a309dc97ed4_@@@ShellPositionerHelpers@@AEBV_lambda_fac7afde47725998be053a309dc97ed4_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$ShellPositionerCallback@V_lambda_fac7afde47725998be053a309dc97ed4_@@@ShellPositionerHelpers@@@12@AEBV_lambda_fac7afde47725998be053a309dc97ed4_@@@Z @ 0x180130B14 (--$Make@V-$ShellPositionerCallback@V_lambda_fac7afde47725998be053a309dc97ed4_@@@ShellPositionerH.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIShellPositionerCallback@@@WRL@Microsoft@@QEAA@XZ @ 0x180272AE8 (--1-$ComPtr@UIShellPositionerCallback@@@WRL@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CWin32ApplicationView::GetPosition(CWin32ApplicationView *this, const struct _GUID *a2, void **a3)
{
  IUnknown **Iam; // rax
  IUnknown *v7; // rbx
  HRESULT v8; // eax
  unsigned int v9; // ebx
  __int64 (__fastcall *v10)(ShellPositionerManager *__hidden, struct IApplicationView *, struct IShellPositionerProxy **); // rax
  int PositionerProxy; // eax
  struct IShellPositionerCallback **v12; // rax
  struct IShellPositionerCallback *v13; // rdi
  __int64 v14; // rcx
  __int64 (__fastcall *v15)(ShellPositionerProxy *__hidden, struct IShellPositionerCallback *); // rax
  int v16; // eax
  void (__fastcall *v17)(struct IShellPositionerCallback *); // rax
  ShellPositionerProxy *v18; // rcx
  void (*v19)(void); // rax
  void *v20; // rcx
  __int64 v21; // rcx
  __int64 v23; // rdx
  _QWORD v24[2]; // [rsp+20h] [rbp-38h] BYREF
  CWin32ApplicationView *v25; // [rsp+30h] [rbp-28h] BYREF
  __int128 v26; // [rsp+38h] [rbp-20h]
  void **v27; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+20h]
  ShellPositionerProxy *v29; // [rsp+80h] [rbp+28h] BYREF
  void *ppvOut; // [rsp+88h] [rbp+30h] BYREF
  struct IShellPositionerCallback *v31; // [rsp+90h] [rbp+38h] BYREF
  __int64 v32; // [rsp+98h] [rbp+40h] BYREF

  v24[1] = -2LL;
  *a3 = 0LL;
  Iam = (IUnknown **)ApplicationViewManagement::CGlobals::GetIam(v24);
  v25 = this;
  v26 = (__int128)*a2;
  v27 = a3;
  v7 = *Iam;
  ppvOut = 0LL;
  v8 = IUnknown_QueryService(
         v7,
         &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
         &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
         &ppvOut);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x52,
      (unsigned int)"internal\\shell\\private\\inc\\ShellPositionerHelpers.h",
      (const char *)(unsigned int)v8,
      v24[0]);
LABEL_27:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
    goto LABEL_19;
  }
  v29 = 0LL;
  v10 = *(__int64 (__fastcall **)(ShellPositionerManager *__hidden, struct IApplicationView *, struct IShellPositionerProxy **))(*(_QWORD *)ppvOut + 48LL);
  if ( v10 == ShellPositionerManager::GetPositionerProxy )
    PositionerProxy = ShellPositionerManager::GetPositionerProxy((ShellPositionerManager *)ppvOut, this, &v29);
  else
    PositionerProxy = v10((ShellPositionerManager *)ppvOut, this, &v29);
  v9 = PositionerProxy;
  if ( PositionerProxy < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x56,
      (unsigned int)"internal\\shell\\private\\inc\\ShellPositionerHelpers.h",
      (const char *)(unsigned int)PositionerProxy,
      v24[0]);
LABEL_26:
    Microsoft::WRL::ComPtr<IShellPositionerProxy>::InternalRelease(&v29);
    goto LABEL_27;
  }
  v12 = (struct IShellPositionerCallback **)Microsoft::WRL::Details::Make<ShellPositionerHelpers::ShellPositionerCallback<_lambda_fac7afde47725998be053a309dc97ed4_>,_lambda_fac7afde47725998be053a309dc97ed4_ const &>(
                                              &v32,
                                              &v25);
  v13 = *v12;
  v31 = *v12;
  *v12 = 0LL;
  v14 = v32;
  if ( v32 )
  {
    v32 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  if ( !v13 )
  {
    v9 = -2147024882;
    v23 = 90LL;
LABEL_31:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (unsigned int)"internal\\shell\\private\\inc\\ShellPositionerHelpers.h",
      (const char *)v9,
      v24[0]);
    Microsoft::WRL::ComPtr<IShellPositionerCallback>::~ComPtr<IShellPositionerCallback>(&v31);
    goto LABEL_26;
  }
  v15 = *(__int64 (__fastcall **)(ShellPositionerProxy *__hidden, struct IShellPositionerCallback *))(*(_QWORD *)v29 + 24LL);
  if ( v15 == ShellPositionerProxy::PerformSyncCallback )
    v16 = ShellPositionerProxy::PerformSyncCallback(v29, v13);
  else
    v16 = v15(v29, v13);
  v9 = v16;
  if ( v16 < 0 )
  {
    v23 = 93LL;
    goto LABEL_31;
  }
  v31 = 0LL;
  v17 = *(void (__fastcall **)(struct IShellPositionerCallback *))(*(_QWORD *)v13 + 16LL);
  if ( (char *)v17 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v13);
  else
    v17(v13);
  v18 = v29;
  if ( v29 )
  {
    v29 = 0LL;
    v19 = *(void (**)(void))(*(_QWORD *)v18 + 16LL);
    if ( (char *)v19 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerProxy,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerProxy,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
    else
      v19();
  }
  v20 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 16LL))(v20);
  }
  v9 = 0;
LABEL_19:
  v21 = v24[0];
  if ( v24[0] )
  {
    v24[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  }
  if ( (v9 & 0x80000000) == 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x193,
    (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appview.cpp",
    (const char *)v9,
    v24[0]);
  return v9;
}
