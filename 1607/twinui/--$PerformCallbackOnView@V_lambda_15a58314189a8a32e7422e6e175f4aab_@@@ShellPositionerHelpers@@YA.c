/*
 * XREFs of ??$PerformCallbackOnView@V_lambda_15a58314189a8a32e7422e6e175f4aab_@@@ShellPositionerHelpers@@YAJPEAUIUnknown@@PEAUIApplicationView@@AEBV_lambda_15a58314189a8a32e7422e6e175f4aab_@@@Z @ 0x18013041C
 * Callers:
 *     ?GetPositionerDataForView@SizeConversionViewInfo@@AEAAJPEAUIUnknown@@PEAUIApplicationView@@@Z @ 0x18012E038 (-GetPositionerDataForView@SizeConversionViewInfo@@AEAAJPEAUIUnknown@@PEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?PerformSyncCallback@ShellPositionerProxy@@UEAAJPEAUIShellPositionerCallback@@@Z @ 0x1800E74C0 (-PerformSyncCallback@ShellPositionerProxy@@UEAAJPEAUIShellPositionerCallback@@@Z.c)
 *     ?GetPositionerProxy@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerProxy@@@Z @ 0x1800E8110 (-GetPositionerProxy@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerPr.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIShellPositionerCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800EA8D0 (-Release@-$RuntimeClass@U-$InterfaceList@UIShellPositionerCallback@@U-$InterfaceList@VFtmBase@WR.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Make@V?$ShellPositionerCallback@V_lambda_15a58314189a8a32e7422e6e175f4aab_@@@ShellPositionerHelpers@@AEBV_lambda_15a58314189a8a32e7422e6e175f4aab_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$ShellPositionerCallback@V_lambda_15a58314189a8a32e7422e6e175f4aab_@@@ShellPositionerHelpers@@@12@AEBV_lambda_15a58314189a8a32e7422e6e175f4aab_@@@Z @ 0x180130204 (--$Make@V-$ShellPositionerCallback@V_lambda_15a58314189a8a32e7422e6e175f4aab_@@@ShellPositionerH.c)
 *     ?InternalRelease@?$ComPtr@UIShellPositionerProxy@@@WRL@Microsoft@@IEAAKXZ @ 0x180130378 (-InternalRelease@-$ComPtr@UIShellPositionerProxy@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ShellPositionerHelpers::PerformCallbackOnView<_lambda_15a58314189a8a32e7422e6e175f4aab_>(
        IUnknown *punk,
        struct IApplicationView *a2,
        _QWORD *a3)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  void *v8; // rbx
  __int64 (__fastcall *v9)(unsigned __int64, struct IApplicationView *, struct IShellPositionerProxy **); // rax
  int PositionerProxy; // eax
  struct IShellPositionerCallback **v11; // rax
  struct IShellPositionerCallback *v12; // rdi
  __int64 v13; // rcx
  __int64 (__fastcall *v14)(ShellPositionerProxy *, struct IShellPositionerCallback *); // rax
  int v15; // eax
  volatile int *v16; // rdx
  __int64 (__fastcall *v17)(__int64, volatile int *); // rax
  __int64 v19; // rdx
  void *ppvOut; // [rsp+20h] [rbp-20h] BYREF
  __int64 v21; // [rsp+28h] [rbp-18h] BYREF
  struct IShellPositionerCallback *v22; // [rsp+30h] [rbp-10h]
  __int64 v23; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  ShellPositionerProxy *v25; // [rsp+68h] [rbp+28h] BYREF

  v23 = -2LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  v6 = IUnknown_QueryService(
         punk,
         &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
         &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
         &ppvOut);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x52,
      (__int64)"Shell\\inc\\ShellPositionerHelpers.h",
      (const char *)(unsigned int)v6);
    goto LABEL_16;
  }
  v25 = 0LL;
  v8 = ppvOut;
  Microsoft::WRL::ComPtr<IShellPositionerProxy>::InternalRelease((__int64 *)&v25);
  v9 = *(__int64 (__fastcall **)(unsigned __int64, struct IApplicationView *, struct IShellPositionerProxy **))(*(_QWORD *)v8 + 48LL);
  if ( v9 == ShellPositionerManager::GetPositionerProxy )
    PositionerProxy = ShellPositionerManager::GetPositionerProxy((unsigned __int64)v8, a2, &v25);
  else
    PositionerProxy = v9((unsigned __int64)v8, a2, &v25);
  v7 = PositionerProxy;
  if ( PositionerProxy >= 0 )
  {
    v11 = (struct IShellPositionerCallback **)Microsoft::WRL::Details::Make<ShellPositionerHelpers::ShellPositionerCallback<_lambda_15a58314189a8a32e7422e6e175f4aab_>,_lambda_15a58314189a8a32e7422e6e175f4aab_ const &>(
                                                &v21,
                                                a3);
    v12 = *v11;
    v22 = *v11;
    *v11 = 0LL;
    v13 = v21;
    if ( v21 )
    {
      v21 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    if ( v12 )
    {
      v14 = *(__int64 (__fastcall **)(ShellPositionerProxy *, struct IShellPositionerCallback *))(*(_QWORD *)v25 + 24LL);
      if ( v14 == ShellPositionerProxy::PerformSyncCallback )
        v15 = ShellPositionerProxy::PerformSyncCallback(v25, v12);
      else
        v15 = v14(v25, v12);
      v7 = v15;
      if ( v15 >= 0 )
      {
        v7 = 0;
        goto LABEL_12;
      }
      v19 = 93LL;
    }
    else
    {
      v7 = -2147024882;
      v19 = 90LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (__int64)"Shell\\inc\\ShellPositionerHelpers.h",
      (const char *)v7);
LABEL_12:
    if ( v12 )
    {
      v22 = 0LL;
      v17 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v12 + 16LL);
      if ( v17 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          (__int64)v12,
          v16);
      else
        ((void (__fastcall *)(struct IShellPositionerCallback *))v17)(v12);
    }
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (__int64)"Shell\\inc\\ShellPositionerHelpers.h",
    (const char *)(unsigned int)PositionerProxy);
LABEL_15:
  Microsoft::WRL::ComPtr<IShellPositionerProxy>::InternalRelease((__int64 *)&v25);
LABEL_16:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  return v7;
}
