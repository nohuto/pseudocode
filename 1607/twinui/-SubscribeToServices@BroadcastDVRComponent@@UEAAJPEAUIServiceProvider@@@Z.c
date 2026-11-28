/*
 * XREFs of ?SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800942E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Register@CApplicationManager@@UEAAJPEAUIImmersiveApplicationNotification@@PEAK@Z @ 0x18007D480 (-Register@CApplicationManager@@UEAAJPEAUIImmersiveApplicationNotification@@PEAK@Z.c)
 *     ?RegisterForApplicationViewChanges@CApplicationViewManager@@UEAAJPEAUIApplicationViewChangeListener@@PEAK@Z @ 0x18008A2A0 (-RegisterForApplicationViewChanges@CApplicationViewManager@@UEAAJPEAUIApplicationViewChangeListe.c)
 *     ?IsExclusiveNexusEnabledInRegistry@BroadcastDVRComponent@@AEAAJPEA_N@Z @ 0x1800913DC (-IsExclusiveNexusEnabledInRegistry@BroadcastDVRComponent@@AEAAJPEA_N@Z.c)
 *     ?NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ @ 0x1800914CC (-NotifyNexusExclusivity@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?InitializeGameBarWatchDog@BroadcastDVRComponent@@AEAAJXZ @ 0x180091684 (-InitializeGameBarWatchDog@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@VNotificationDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CA880 (-InternalRelease@-$ComPtr@VNotificationDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCreationThreadDispatcher@@@Z @ 0x1800CB92C (--$MakeAndInitialize@VCreationThreadDispatcher@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCreationThr.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x180102884 (-InternalRelease@-$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Register@CImmersiveSessionIdleDetector@@UEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z @ 0x1801067C0 (-Register@CImmersiveSessionIdleDetector@@UEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z.c)
 *     ?Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z @ 0x18010ADA0 (-Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ @ 0x180135FD0 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsWindowsServer@@YA_NXZ @ 0x1801A310C (-IsWindowsServer@@YA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall BroadcastDVRComponent::SubscribeToServices(BroadcastDVRComponent *this, struct IServiceProvider *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  struct IUnknown *v6; // rdx
  unsigned int *v7; // r8
  __int64 (__fastcall *v8)(CApplicationManager *, struct IUnknown *, unsigned int *); // rax
  int v9; // eax
  char *v10; // r15
  int v11; // eax
  struct IApplicationViewChangeListener *v12; // rdx
  CApplicationViewManager *v13; // rcx
  unsigned int *v14; // r8
  __int64 (__fastcall *v15)(CApplicationViewManager *, struct IApplicationViewChangeListener *, unsigned int *); // rax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  struct IImmersiveSessionIdleNotification *v19; // rdx
  unsigned int *v20; // r8
  __int64 (__fastcall *v21)(CImmersiveSessionIdleDetector *__hidden, struct IImmersiveSessionIdleNotification *, unsigned int *); // rax
  int v22; // eax
  int v23; // eax
  struct IImmersiveShellHookNotification *v24; // r9
  int (*v25)(CImmersiveShellHookService *__hidden, const unsigned __int64 *const, unsigned int, struct IImmersiveShellHookNotification *, unsigned int *); // rax
  int v26; // eax
  BroadcastDVRComponent *v27; // rcx
  int IsExclusiveNexusEnabledInRegistry; // eax
  int v29; // eax
  int v30; // eax
  NTSTATUS v31; // eax
  unsigned __int64 v33; // r9
  __int64 v34; // rdx
  int CallbackContext; // [rsp+20h] [rbp-30h]
  unsigned int *CallbackContexta; // [rsp+20h] [rbp-30h]
  int CallbackContextb; // [rsp+20h] [rbp-30h]
  CApplicationManager *v38[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  CImmersiveShellHookService *v40; // [rsp+90h] [rbp+40h] BYREF
  CImmersiveSessionIdleDetector *v41; // [rsp+98h] [rbp+48h] BYREF

  v38[1] = (CApplicationManager *)-2LL;
  if ( IsWindowsServer() )
    return 0LL;
  v38[0] = 0LL;
  v41 = 0LL;
  v40 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v38);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, CApplicationManager **))a2->QueryService)(
         a2,
         &IID_IImmersiveApplicationNotificationService,
         &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
         v38);
  v5 = v4;
  if ( v4 < 0 )
  {
    v33 = (unsigned int)v4;
    v34 = 534LL;
    goto LABEL_55;
  }
  if ( this == (BroadcastDVRComponent *)48 )
    v6 = 0LL;
  else
    v6 = (struct IUnknown *)((char *)this + 48);
  v7 = (unsigned int *)((char *)this + 136);
  v8 = *(__int64 (__fastcall **)(CApplicationManager *, struct IUnknown *, unsigned int *))(*(_QWORD *)v38[0] + 24LL);
  if ( v8 == CApplicationManager::Register )
    v9 = CApplicationManager::Register(v38[0], v6, v7);
  else
    v9 = v8(v38[0], v6, v7);
  v5 = v9;
  if ( v9 < 0 )
  {
    v34 = 535LL;
LABEL_54:
    v33 = v5;
    goto LABEL_55;
  }
  v10 = (char *)this + 176;
  Microsoft::WRL::ComPtr<IApplicationViewCollection>::InternalRelease((char *)this + 176);
  v11 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
          a2,
          &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
          &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
          (char *)this + 176);
  v5 = v11;
  if ( v11 < 0 )
  {
    v33 = (unsigned int)v11;
    v34 = 538LL;
    goto LABEL_55;
  }
  if ( this == (BroadcastDVRComponent *)48 )
    v12 = 0LL;
  else
    v12 = (BroadcastDVRComponent *)((char *)this + 56);
  v13 = *(CApplicationViewManager **)v10;
  v14 = (unsigned int *)((char *)this + 140);
  v15 = *(__int64 (__fastcall **)(CApplicationViewManager *, struct IApplicationViewChangeListener *, unsigned int *))(**(_QWORD **)v10 + 88LL);
  if ( v15 == CApplicationViewManager::RegisterForApplicationViewChanges )
    v16 = CApplicationViewManager::RegisterForApplicationViewChanges(v13, v12, v14);
  else
    v16 = v15(v13, v12, v14);
  v5 = v16;
  if ( v16 < 0 )
  {
    v34 = 539LL;
    goto LABEL_54;
  }
  Microsoft::WRL::ComPtr<NotificationDispatcher>::InternalRelease((char *)this + 160);
  v17 = Microsoft::WRL::Details::MakeAndInitialize<CreationThreadDispatcher,CreationThreadDispatcher>((char *)this + 160);
  v5 = v17;
  if ( v17 < 0 )
  {
    v33 = (unsigned int)v17;
    v34 = 542LL;
    goto LABEL_55;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v41);
  v18 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, CImmersiveSessionIdleDetector **))a2->QueryService)(
          a2,
          &IID_IImmersiveSessionIdleDetector,
          &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
          &v41);
  v5 = v18;
  if ( v18 < 0 )
  {
    v33 = (unsigned int)v18;
    v34 = 545LL;
    goto LABEL_55;
  }
  if ( this == (BroadcastDVRComponent *)48 )
    v19 = 0LL;
  else
    v19 = (BroadcastDVRComponent *)((char *)this + 72);
  v20 = (unsigned int *)((char *)this + 148);
  v21 = *(__int64 (__fastcall **)(CImmersiveSessionIdleDetector *__hidden, struct IImmersiveSessionIdleNotification *, unsigned int *))(*(_QWORD *)v41 + 32LL);
  if ( v21 == CImmersiveSessionIdleDetector::Register )
    v22 = CImmersiveSessionIdleDetector::Register(v41, v19, v20);
  else
    v22 = v21(v41, v19, v20);
  v5 = v22;
  if ( v22 < 0 )
  {
    v34 = 546LL;
    goto LABEL_54;
  }
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&v40);
  v23 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, CImmersiveShellHookService **))a2->QueryService)(
          a2,
          &SID_ImmersiveShellHookService,
          &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
          &v40);
  v5 = v23;
  if ( v23 >= 0 )
  {
    if ( this == (BroadcastDVRComponent *)48 )
      v24 = 0LL;
    else
      v24 = (BroadcastDVRComponent *)((char *)this + 80);
    v25 = *(int (**)(CImmersiveShellHookService *__hidden, const unsigned __int64 *const, unsigned int, struct IImmersiveShellHookNotification *, unsigned int *))(*(_QWORD *)v40 + 24LL);
    CallbackContexta = (unsigned int *)((char *)this + 152);
    if ( v25 == CImmersiveShellHookService::Register )
      v26 = CImmersiveShellHookService::Register(v40, &qword_1806421C0, 1u, v24, CallbackContexta);
    else
      v26 = ((__int64 (__fastcall *)(CImmersiveShellHookService *, const unsigned __int64 *, __int64, struct IImmersiveShellHookNotification *, unsigned int *))v25)(
              v40,
              &qword_1806421C0,
              1LL,
              v24,
              CallbackContexta);
    v5 = v26;
    if ( v26 >= 0 )
    {
      IsExclusiveNexusEnabledInRegistry = BroadcastDVRComponent::IsExclusiveNexusEnabledInRegistry(
                                            v27,
                                            (bool *)this + 308);
      if ( IsExclusiveNexusEnabledInRegistry < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x229,
          (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          (const char *)(unsigned int)IsExclusiveNexusEnabledInRegistry,
          CallbackContext);
      v29 = BroadcastDVRComponent::NotifyNexusExclusivity((BroadcastDVRComponent *)((char *)this - 48));
      if ( v29 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x22A,
          (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          (const char *)(unsigned int)v29,
          CallbackContext);
      v30 = BroadcastDVRComponent::InitializeGameBarWatchDog((BroadcastDVRComponent *)((char *)this - 48));
      if ( v30 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x22C,
          (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          (const char *)(unsigned int)v30,
          CallbackContext);
      v31 = RtlSubscribeWnfStateChangeNotification(
              (PVOID *)this + 44,
              WNF_SHEL_LOGON_COMPLETE,
              0,
              BroadcastDVRComponent::StaticShellReadyWNFCallback,
              (char *)this - 48,
              0LL,
              0,
              0);
      if ( v31 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x239,
          (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          (const char *)(unsigned int)v31,
          CallbackContextb);
      Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&v40);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v41);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v38);
      return 0LL;
    }
    v34 = 550LL;
    goto LABEL_54;
  }
  v33 = (unsigned int)v23;
  v34 = 549LL;
LABEL_55:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v34,
    (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
    (const char *)v33,
    CallbackContext);
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&v40);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v41);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v38);
  return v5;
}
