/*
 * XREFs of ?SubscribeToServices@XamlLauncher@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800FD800
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180068B08 (-InternalRelease@-$ComPtr@VCVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ @ 0x18006B050 (-InternalRelease@-$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ShowStartOnUnlockExperiment@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800D6F00 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ShowStartOnUnlockExperiment@@@wil@@C.c)
 *     ?SetSite@ImmersiveMonitorHelper@@UEAAJPEAUIUnknown@@@Z @ 0x1800F9E30 (-SetSite@ImmersiveMonitorHelper@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?SetSite@XamlLauncherState@@UEAAJPEAUIUnknown@@@Z @ 0x1800FA220 (-SetSite@XamlLauncherState@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z @ 0x18010ADA0 (-Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z.c)
 *     ??0?$ActivityBase@VCommonStartTelemetryLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801290B8 (--0-$ActivityBase@VCommonStartTelemetryLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?Stop@?$ActivityBase@VCommonStartTelemetryLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180129160 (-Stop@-$ActivityBase@VCommonStartTelemetryLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ @ 0x180135FD0 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VImmersiveMonitorHelper@@V1@AEAPEAUIServiceProvider@@PEAUIXamlLauncherState@@@Details@WRL@Microsoft@@YAJPEAPEAVImmersiveMonitorHelper@@AEAPEAUIServiceProvider@@$$QEAPEAUIXamlLauncherState@@@Z @ 0x180186004 (--$MakeAndInitialize@VImmersiveMonitorHelper@@V1@AEAPEAUIServiceProvider@@PEAUIXamlLauncherState.c)
 *     ?StartActivity@SubscribeToServices@StartWindowTelemetry@@QEAAXXZ @ 0x18019F6E4 (-StartActivity@SubscribeToServices@StartWindowTelemetry@@QEAAXXZ.c)
 *     ??1SubscribeToServices@StartWindowTelemetry@@QEAA@XZ @ 0x18019F794 (--1SubscribeToServices@StartWindowTelemetry@@QEAA@XZ.c)
 *     ??$As@UIObjectWithSite@@@?$ComPtr@UIXamlLauncherState@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801A20B8 (--$As@UIObjectWithSite@@@-$ComPtr@UIXamlLauncherState@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComP.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall XamlLauncher::SubscribeToServices(XamlLauncher *this, struct IServiceProvider *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  struct IImmersiveShellHookNotification *v7; // r9
  int (*v8)(CImmersiveShellHookService *__hidden, const unsigned __int64 *const, unsigned int, struct IImmersiveShellHookNotification *, unsigned int *); // rax
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned __int64 v14; // r9
  int v15; // eax
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  __int64 (__fastcall *v18)(XamlLauncherState *, struct IUnknown *); // rax
  int v19; // eax
  int v21; // [rsp+20h] [rbp-E0h]
  unsigned int *v22; // [rsp+20h] [rbp-E0h]
  CImmersiveShellHookService *v23; // [rsp+30h] [rbp-D0h] BYREF
  XamlLauncherState *v24; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v25; // [rsp+40h] [rbp-C0h] BYREF
  struct IServiceProvider *v26; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v27[40]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  v26 = a2;
  wil::ActivityBase<CommonStartTelemetryLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CommonStartTelemetryLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v27);
  v27[0] = &StartWindowTelemetry::SubscribeToServices::`vftable';
  StartWindowTelemetry::SubscribeToServices::StartActivity((StartWindowTelemetry::SubscribeToServices *)v27);
  v23 = 0LL;
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&v23);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, CImmersiveShellHookService **))a2->QueryService)(
         a2,
         &SID_ImmersiveShellHookService,
         &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
         &v23);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 458LL;
LABEL_15:
    v14 = (unsigned int)v4;
    goto LABEL_16;
  }
  if ( this == (XamlLauncher *)56 )
    v7 = 0LL;
  else
    v7 = (XamlLauncher *)((char *)this - 16);
  v22 = (unsigned int *)((char *)this + 76);
  v8 = *(int (**)(CImmersiveShellHookService *__hidden, const unsigned __int64 *const, unsigned int, struct IImmersiveShellHookNotification *, unsigned int *))(*(_QWORD *)v23 + 24LL);
  if ( v8 == CImmersiveShellHookService::Register )
    v9 = CImmersiveShellHookService::Register(v23, (const unsigned __int64 *const)L"\a", 1u, v7, v22);
  else
    v9 = ((__int64 (__fastcall *)(CImmersiveShellHookService *, const char *, __int64, struct IImmersiveShellHookNotification *, unsigned int *))v8)(
           v23,
           L"\a",
           1LL,
           v7,
           v22);
  v5 = v9;
  if ( v9 >= 0 )
  {
    wil::Feature<__WilFeatureTraits_Feature_ShowStartOnUnlockExperiment>::ReportUsageToService(v11, v10, v12, v13);
    v25 = *((_QWORD *)this + 26);
    Microsoft::WRL::ComPtr<CVirtualDesktop>::InternalRelease((__int64 *)this + 7);
    v4 = Microsoft::WRL::Details::MakeAndInitialize<ImmersiveMonitorHelper,ImmersiveMonitorHelper,IServiceProvider * &,IXamlLauncherState *>(
           (char *)this + 56,
           &v26,
           &v25);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 469LL;
      goto LABEL_15;
    }
    v4 = ImmersiveMonitorHelper::SetSite(*((IUnknown ***)this + 7), (struct IUnknown *)this - 7);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 470LL;
      goto LABEL_15;
    }
    v24 = 0LL;
    v15 = Microsoft::WRL::ComPtr<IXamlLauncherState>::As<IObjectWithSite>((char *)this + 208, &v24);
    v5 = v15;
    if ( v15 >= 0 )
    {
      v18 = *(__int64 (__fastcall **)(XamlLauncherState *, struct IUnknown *))(*(_QWORD *)v24 + 24LL);
      if ( v18 == XamlLauncherState::SetSite )
        v19 = XamlLauncherState::SetSite(v24, a2);
      else
        v19 = v18(v24, a2);
      v5 = v19;
      if ( v19 >= 0 )
      {
        wil::ActivityBase<CommonStartTelemetryLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v27);
        v5 = 0;
        goto LABEL_26;
      }
      v16 = (unsigned int)v19;
      v17 = 473LL;
    }
    else
    {
      v16 = (unsigned int)v15;
      v17 = 472LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
      (const char *)v16,
      v21);
LABEL_26:
    Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease((__int64 *)&v24);
    goto LABEL_27;
  }
  v14 = (unsigned int)v9;
  v6 = 461LL;
LABEL_16:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
    (const char *)v14,
    v21);
LABEL_27:
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&v23);
  StartWindowTelemetry::SubscribeToServices::~SubscribeToServices((StartWindowTelemetry::SubscribeToServices *)v27);
  return v5;
}
