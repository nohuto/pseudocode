/*
 * XREFs of ??$PerformCallbackOnView@V_lambda_df1e69b06d7aecad624f38b6747681e2_@@@ShellPositionerHelpers@@YAJPEAUIUnknown@@PEAUIApplicationView@@AEBV_lambda_df1e69b06d7aecad624f38b6747681e2_@@@Z @ 0x180130578
 * Callers:
 *     ?GetPosition@CWinRTApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009F380 (-GetPosition@CWinRTApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?PerformSyncCallback@ShellPositionerProxy@@UEAAJPEAUIShellPositionerCallback@@@Z @ 0x1800E74C0 (-PerformSyncCallback@ShellPositionerProxy@@UEAAJPEAUIShellPositionerCallback@@@Z.c)
 *     ?GetPositionerProxy@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerProxy@@@Z @ 0x1800E8110 (-GetPositionerProxy@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerPr.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIShellPositionerCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800EA8D0 (-Release@-$RuntimeClass@U-$InterfaceList@UIShellPositionerCallback@@U-$InterfaceList@VFtmBase@WR.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIShellPositionerProxy@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801309E0 (-Release@-$RuntimeClass@U-$InterfaceList@UIShellPositionerProxy@@VNil@Details@WRL@Microsoft@@@De.c)
 *     ??$Make@V?$ShellPositionerCallback@V_lambda_df1e69b06d7aecad624f38b6747681e2_@@@ShellPositionerHelpers@@AEBV_lambda_df1e69b06d7aecad624f38b6747681e2_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$ShellPositionerCallback@V_lambda_df1e69b06d7aecad624f38b6747681e2_@@@ShellPositionerHelpers@@@12@AEBV_lambda_df1e69b06d7aecad624f38b6747681e2_@@@Z @ 0x180130A4C (--$Make@V-$ShellPositionerCallback@V_lambda_df1e69b06d7aecad624f38b6747681e2_@@@ShellPositionerH.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ShellPositionerHelpers::PerformCallbackOnView<_lambda_df1e69b06d7aecad624f38b6747681e2_>(
        IUnknown *punk,
        struct IApplicationView *a2,
        __int64 a3)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  __int64 (__fastcall *v7)(unsigned __int64, struct IApplicationView *, struct IShellPositionerProxy **); // rax
  int PositionerProxy; // eax
  struct IShellPositionerCallback **v9; // rax
  struct IShellPositionerCallback *v10; // rdi
  __int64 v11; // rcx
  __int64 (__fastcall *v12)(ShellPositionerProxy *, struct IShellPositionerCallback *); // rax
  int v13; // eax
  volatile int *v14; // rdx
  __int64 (__fastcall *v15)(__int64, volatile int *); // rax
  ShellPositionerProxy *v16; // rcx
  void (*v17)(void); // rax
  void *v18; // rcx
  __int64 v20; // rdx
  void *ppvOut; // [rsp+20h] [rbp-20h] BYREF
  __int64 v22; // [rsp+28h] [rbp-18h] BYREF
  struct IShellPositionerCallback *v23; // [rsp+30h] [rbp-10h]
  __int64 v24; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  ShellPositionerProxy *v26; // [rsp+68h] [rbp+28h] BYREF

  v24 = -2LL;
  ppvOut = 0LL;
  v5 = IUnknown_QueryService(
         punk,
         &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
         &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
         &ppvOut);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x52,
      (__int64)"internal\\shell\\private\\inc\\ShellPositionerHelpers.h",
      (const char *)(unsigned int)v5);
    goto LABEL_18;
  }
  v26 = 0LL;
  v7 = *(__int64 (__fastcall **)(unsigned __int64, struct IApplicationView *, struct IShellPositionerProxy **))(*(_QWORD *)ppvOut + 48LL);
  if ( v7 == ShellPositionerManager::GetPositionerProxy )
    PositionerProxy = ShellPositionerManager::GetPositionerProxy((unsigned __int64)ppvOut, a2, &v26);
  else
    PositionerProxy = v7((unsigned __int64)ppvOut, a2, &v26);
  v6 = PositionerProxy;
  if ( PositionerProxy >= 0 )
  {
    v9 = (struct IShellPositionerCallback **)Microsoft::WRL::Details::Make<ShellPositionerHelpers::ShellPositionerCallback<_lambda_df1e69b06d7aecad624f38b6747681e2_>,_lambda_df1e69b06d7aecad624f38b6747681e2_ const &>(
                                               &v22,
                                               a3);
    v10 = *v9;
    v23 = *v9;
    *v9 = 0LL;
    v11 = v22;
    if ( v22 )
    {
      v22 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    if ( v10 )
    {
      v12 = *(__int64 (__fastcall **)(ShellPositionerProxy *, struct IShellPositionerCallback *))(*(_QWORD *)v26 + 24LL);
      if ( v12 == ShellPositionerProxy::PerformSyncCallback )
        v13 = ShellPositionerProxy::PerformSyncCallback(v26, v10);
      else
        v13 = v12(v26, v10);
      v6 = v13;
      if ( v13 >= 0 )
      {
        v6 = 0;
        goto LABEL_12;
      }
      v20 = 93LL;
    }
    else
    {
      v6 = -2147024882;
      v20 = 90LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (__int64)"internal\\shell\\private\\inc\\ShellPositionerHelpers.h",
      (const char *)v6);
LABEL_12:
    if ( v10 )
    {
      v23 = 0LL;
      v15 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v10 + 16LL);
      if ( v15 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          (__int64)v10,
          v14);
      else
        ((void (__fastcall *)(struct IShellPositionerCallback *))v15)(v10);
    }
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x56,
    (__int64)"internal\\shell\\private\\inc\\ShellPositionerHelpers.h",
    (const char *)(unsigned int)PositionerProxy);
LABEL_15:
  v16 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    v17 = *(void (**)(void))(*(_QWORD *)v16 + 16LL);
    if ( (char *)v17 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerProxy,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerProxy,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
    else
      v17();
  }
LABEL_18:
  v18 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return v6;
}
