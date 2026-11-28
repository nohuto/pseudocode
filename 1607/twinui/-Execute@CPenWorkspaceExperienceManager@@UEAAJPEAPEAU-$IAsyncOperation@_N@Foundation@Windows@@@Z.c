/*
 * XREFs of ?Execute@CPenWorkspaceExperienceManager@@UEAAJPEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x180374EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UILightDismissNotification@@U?$InterfaceList@UIImmersiveSessionIdleNotification@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@UIActiveZBandNotificationForMonitor@@U?$InterfaceList@UIImmersiveMonitorNotification@@U?$InterfaceList@UINotesManagerCallback@@U?$InterfaceList@UIPendingLaunch@Private@System@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180138190 (-Release@-$RuntimeClass@U-$InterfaceList@UIPenWorkspaceExperienceManager@Experience@Shell@Intern.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$MakeAsyncHelper@U?$IAsyncOperation@_N@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@_N@23@UINilDelegate@Internal@3@V?$CBasicResult@E$0A@@63@VComTaskPoolHandler@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@YAJPEAPEAU?$IAsyncOperation@_N@Foundation@1@$$QEAVComTaskPoolHandler@01@QEBGW4TrustLevel@@PEAV?$AsyncCallbackBase@V?$CBasicResult@E$0A@@Internal@Windows@@@01@@Z @ 0x1802AE014 (--$MakeAsyncHelper@U-$IAsyncOperation@_N@Foundation@Windows@@U-$IAsyncOperationCompletedHandler@.c)
 *     ?InternalAddRef@?$ComPtr@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@IEBAXXZ @ 0x18037582C (-InternalAddRef@-$ComPtr@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@IEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPenWorkspaceExperienceManager::Execute(__int64 a1, __int64 *a2)
{
  __int64 v3; // rbx
  _QWORD *v4; // r10
  __int64 v5; // r10
  volatile int *v6; // rdx
  int v7; // edi
  _DWORD v9[8]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v11; // [rsp+60h] [rbp+8h] BYREF
  __int64 v12; // [rsp+70h] [rbp+18h] BYREF

  v3 = a1 - 72;
  v12 = a1 - 72;
  Microsoft::WRL::ComPtr<CPenWorkspaceExperienceManager>::InternalAddRef(&v12);
  v11 = v3;
  Microsoft::WRL::ComPtr<CPenWorkspaceExperienceManager>::InternalAddRef(&v11);
  v9[0] = 3;
  v9[1] = 128;
  v9[2] = 0;
  v4 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    *v4 = &Windows::Internal::COperationLambda0<Windows::Internal::CCallAsyncLambda<_lambda_6f80512e560514a96f0913caa7b9121e_>,Windows::Internal::CBasicResult<unsigned char,0>>::`vftable';
    v4[1] = v3;
    Microsoft::WRL::ComPtr<CPenWorkspaceExperienceManager>::InternalAddRef(v4 + 1);
  }
  else
  {
    v5 = 0LL;
  }
  v7 = Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<bool>,Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Internal::INilDelegate,Windows::Internal::CBasicResult<unsigned char,0>,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
         a2,
         (__int64)v9,
         (__int64)L"Windows.Foundation.IAsyncOperation`1<Boolean>",
         1u,
         v5);
  if ( v3 )
  {
    v11 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,Microsoft::WRL::Details::InterfaceList<ILightDismissNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<IActiveZBandNotificationForMonitor,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<INotesManagerCallback,Microsoft::WRL::Details::InterfaceList<Windows::System::Private::IPendingLaunch,Microsoft::WRL::Details::Nil>>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
      v3,
      v6);
  }
  if ( v7 >= 0 )
    v7 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x70D,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v7);
  if ( v3 )
  {
    v12 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,Microsoft::WRL::Details::InterfaceList<ILightDismissNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<IActiveZBandNotificationForMonitor,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<INotesManagerCallback,Microsoft::WRL::Details::InterfaceList<Windows::System::Private::IPendingLaunch,Microsoft::WRL::Details::Nil>>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
      v3,
      v6);
  }
  return (unsigned int)v7;
}
