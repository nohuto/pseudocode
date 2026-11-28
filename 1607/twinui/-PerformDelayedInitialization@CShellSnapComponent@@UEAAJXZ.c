/*
 * XREFs of ?PerformDelayedInitialization@CShellSnapComponent@@UEAAJXZ @ 0x180102380
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SnapHotkeyHandler_CreateInstance@@YAJPEAUIPriviledgedPositioner@@PEAUISnapAssistController@@PEAUIImmersiveMonitorManager@@PEAUIApplicationViewCollection@@PEAUIImmersiveSettingsCache@@PEAUITabletModeController@@PEAUIInputTracker@@AEBU_GUID@@PEAPEAX@Z @ 0x180067D2C (-SnapHotkeyHandler_CreateInstance@@YAJPEAUIPriviledgedPositioner@@PEAUISnapAssistController@@PEA.c)
 *     ?InputTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180067DF4 (-InputTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewVisibilityDebouncedNotificationService@@@WRL@Microsoft@@IEAAKXZ @ 0x180068918 (-InternalRelease@-$ComPtr@UIApplicationViewVisibilityDebouncedNotificationService@@@WRL@Microsof.c)
 *     ??$As@UISnapAssistControllerPrivate@@@?$ComPtr@UISnapAssistController@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISnapAssistControllerPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x180068D20 (--$As@UISnapAssistControllerPrivate@@@-$ComPtr@UISnapAssistController@@@WRL@Microsoft@@QEBAJV-$C.c)
 *     ?Initialize@CSnapAssistControllerBase@@UEAAJAEBUSnapAssistControllerInitParams@@@Z @ 0x180068F70 (-Initialize@CSnapAssistControllerBase@@UEAAJAEBUSnapAssistControllerInitParams@@@Z.c)
 *     ?Initialize@SnapServiceProvider@@UEAAJAEBUSnapServiceProviderInitParams@@@Z @ 0x18006AB20 (-Initialize@SnapServiceProvider@@UEAAJAEBUSnapServiceProviderInitParams@@@Z.c)
 *     ?InitializeTrustedComponentForegroundControl@CApplicationManager@@UEAAJAEBU_GUID@@@Z @ 0x18007B5C0 (-InitializeTrustedComponentForegroundControl@CApplicationManager@@UEAAJAEBU_GUID@@@Z.c)
 *     ?RegisterArrangement@WindowManagementEvents@@UEAAJPEAUIWindowManagementArrangementEvents@@@Z @ 0x1800FF230 (-RegisterArrangement@WindowManagementEvents@@UEAAJPEAUIWindowManagementArrangementEvents@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@IEAAKXZ @ 0x18014CF70 (-InternalRelease@-$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@UIInitializeTrustedComponentForegroundControl@@U?$InterfaceList@UISnapComponent@@U?$InterfaceList@UIPriviledgedPositioner@@U?$InterfaceList@UIWindowManagementArrangementEvents@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801612B0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@_ea_1801612B0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellSnapComponent::PerformDelayedInitialization(CShellSnapComponent *this)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  __int64 (__fastcall *v4)(CApplicationManager *, const struct _GUID *); // rax
  int v5; // eax
  struct IWindowManagementArrangementEvents *v6; // rdx
  WindowManagementEvents *v7; // rcx
  __int64 (__fastcall *v8)(WindowManagementEvents *, struct IWindowManagementArrangementEvents *); // rax
  int v9; // eax
  __int64 (__fastcall *v10)(char *, GUID *, struct IPriviledgedPositioner **); // rax
  char *v11; // rcx
  int v12; // eax
  HRESULT v13; // eax
  HRESULT Instance; // eax
  struct IInputTracker **v15; // rsi
  const struct _GUID *v16; // rcx
  int v17; // eax
  __int64 (__fastcall *v18)(CSnapAssistControllerBase *, const struct SnapAssistControllerInitParams *); // rax
  int v19; // eax
  SnapServiceProvider *v20; // rcx
  __int64 (__fastcall *v21)(SnapServiceProvider *, const struct SnapServiceProviderInitParams *); // rax
  int v22; // eax
  __int64 v23; // rcx
  unsigned __int64 v25; // r9
  __int64 v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // rdx
  unsigned __int64 v29; // r9
  const struct _GUID *v30; // [rsp+38h] [rbp-51h]
  CSnapAssistControllerBase *v31; // [rsp+50h] [rbp-39h] BYREF
  _QWORD v32[3]; // [rsp+58h] [rbp-31h] BYREF
  _QWORD v33[14]; // [rsp+70h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  struct IPriviledgedPositioner *v35; // [rsp+F0h] [rbp+67h] BYREF
  void *v36; // [rsp+F8h] [rbp+6Fh] BYREF
  void *v37; // [rsp+100h] [rbp+77h] BYREF
  void *ppvOut; // [rsp+108h] [rbp+7Fh] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v2 = IUnknown_QueryService(
         *((IUnknown **)this - 1),
         &IID_IRequestTrustedComponentForegroundControlInitialization,
         &GUID_2a239388_fc85_4077_981e_9e4205cf9451,
         &ppvOut);
  v3 = v2;
  if ( v2 < 0 )
  {
    v25 = (unsigned int)v2;
    v26 = 151LL;
LABEL_40:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v26,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)v25);
    goto LABEL_32;
  }
  v4 = *(__int64 (__fastcall **)(CApplicationManager *, const struct _GUID *))(*(_QWORD *)ppvOut + 24LL);
  if ( v4 == CApplicationManager::InitializeTrustedComponentForegroundControl )
    v5 = CApplicationManager::InitializeTrustedComponentForegroundControl(
           (CApplicationManager *)ppvOut,
           &CLSID_ShellSnapComponent);
  else
    v5 = v4((CApplicationManager *)ppvOut, &CLSID_ShellSnapComponent);
  v3 = v5;
  if ( v5 < 0 )
  {
    v26 = 155LL;
LABEL_39:
    v25 = v3;
    goto LABEL_40;
  }
  if ( this == (CShellSnapComponent *)16 )
    v6 = 0LL;
  else
    v6 = (CShellSnapComponent *)((char *)this + 72);
  v7 = (WindowManagementEvents *)*((_QWORD *)this + 21);
  v8 = *(__int64 (__fastcall **)(WindowManagementEvents *, struct IWindowManagementArrangementEvents *))(*(_QWORD *)v7 + 24LL);
  if ( v8 == WindowManagementEvents::RegisterArrangement )
    v9 = WindowManagementEvents::RegisterArrangement(v7, v6);
  else
    v9 = v8(v7, v6);
  v3 = v9;
  if ( v9 < 0 )
  {
    v26 = 158LL;
    goto LABEL_39;
  }
  v35 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v35);
  v10 = (__int64 (__fastcall *)(char *, GUID *, struct IPriviledgedPositioner **))**((_QWORD **)this - 2);
  v11 = (char *)this - 16;
  if ( (char *)v10 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IInitializeTrustedComponentForegroundControl,Microsoft::WRL::Details::InterfaceList<ISnapComponent,Microsoft::WRL::Details::InterfaceList<IPriviledgedPositioner,Microsoft::WRL::Details::InterfaceList<IWindowManagementArrangementEvents,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    v12 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IInitializeTrustedComponentForegroundControl,Microsoft::WRL::Details::InterfaceList<ISnapComponent,Microsoft::WRL::Details::InterfaceList<IPriviledgedPositioner,Microsoft::WRL::Details::InterfaceList<IWindowManagementArrangementEvents,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
            v11,
            &GUID_02c44cbf_3831_4038_af3a_ddf1ada2f4b6,
            &v35);
  else
    v12 = v10(v11, &GUID_02c44cbf_3831_4038_af3a_ddf1ada2f4b6, &v35);
  v3 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA1,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_31;
  }
  v37 = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktopManagerInternal>::InternalRelease(&v37);
  v13 = IUnknown_QueryService(
          *((IUnknown **)this - 1),
          (const GUID *const)&SID_VirtualDesktopManager,
          &GUID_f31574d6_b682_4cdc_bd56_1827860abec6,
          &v37);
  v3 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA4,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_30;
  }
  v36 = 0LL;
  Microsoft::WRL::ComPtr<IApplicationViewVisibilityDebouncedNotificationService>::InternalRelease((__int64 *)&v36);
  Instance = IUnknown_QueryService(
               *((IUnknown **)this - 1),
               &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
               &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
               &v36);
  v3 = Instance;
  if ( Instance < 0 )
  {
    v27 = 167LL;
LABEL_46:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v27,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)Instance);
    goto LABEL_29;
  }
  v15 = (struct IInputTracker **)((char *)this + 152);
  v16 = (const struct _GUID *)*((_QWORD *)this + 19);
  if ( v16 )
  {
    *v15 = 0LL;
    (*(void (__fastcall **)(const struct _GUID *))(*(_QWORD *)&v16->Data1 + 16LL))(v16);
  }
  Instance = InputTracker_CreateInstance(v16, (void **)this + 19);
  v3 = Instance;
  if ( Instance < 0 )
  {
    v27 = 169LL;
    goto LABEL_46;
  }
  v31 = 0LL;
  v17 = Microsoft::WRL::ComPtr<ISnapAssistController>::As<ISnapAssistControllerPrivate>(
          (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 15,
          (__int64 *)&v31);
  v3 = v17;
  if ( v17 < 0 )
  {
    v28 = 172LL;
LABEL_53:
    v29 = (unsigned int)v17;
    goto LABEL_54;
  }
  v33[0] = *((_QWORD *)this + 16);
  v33[1] = *((_QWORD *)this + 11);
  v33[2] = *((_QWORD *)this + 12);
  v33[3] = v36;
  v33[4] = v35;
  v33[5] = v37;
  v33[6] = *((_QWORD *)this + 17);
  v33[7] = *v15;
  v33[8] = *((_QWORD *)this + 20);
  v33[9] = *((_QWORD *)this + 18);
  v18 = *(__int64 (__fastcall **)(CSnapAssistControllerBase *, const struct SnapAssistControllerInitParams *))(*(_QWORD *)v31 + 24LL);
  if ( v18 == CSnapAssistControllerBase::Initialize )
    v19 = CSnapAssistControllerBase::Initialize(v31, (const struct SnapAssistControllerInitParams *)v33);
  else
    v19 = v18(v31, (const struct SnapAssistControllerInitParams *)v33);
  v3 = v19;
  if ( v19 < 0 )
  {
    v29 = (unsigned int)v19;
    v28 = 186LL;
  }
  else
  {
    v20 = (SnapServiceProvider *)*((_QWORD *)this + 22);
    v32[0] = *((_QWORD *)this + 12);
    v32[1] = *((_QWORD *)this + 11);
    v21 = *(__int64 (__fastcall **)(SnapServiceProvider *, const struct SnapServiceProviderInitParams *))(*(_QWORD *)v20 + 32LL);
    if ( v21 == SnapServiceProvider::Initialize )
      v22 = SnapServiceProvider::Initialize(v20, (const struct SnapServiceProviderInitParams *)v32);
    else
      v22 = v21(v20, (const struct SnapServiceProviderInitParams *)v32);
    v3 = v22;
    if ( v22 >= 0 )
    {
      v23 = *((_QWORD *)this + 14);
      if ( v23 )
      {
        *((_QWORD *)this + 14) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
      }
      v17 = SnapHotkeyHandler_CreateInstance(
              v35,
              *((struct ISnapAssistController **)this + 15),
              *((struct IImmersiveMonitorManager **)this + 11),
              *((struct IApplicationViewCollection **)this + 12),
              *((struct IImmersiveSettingsCache **)this + 17),
              *((struct ITabletModeController **)this + 18),
              *v15,
              v30,
              (void **)this + 14);
      v3 = v17;
      if ( v17 >= 0 )
        goto LABEL_28;
      v28 = 202LL;
      goto LABEL_53;
    }
    v29 = (unsigned int)v22;
    v28 = 193LL;
  }
LABEL_54:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v28,
    (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
    (const char *)v29);
LABEL_28:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
LABEL_29:
  Microsoft::WRL::ComPtr<IApplicationViewVisibilityDebouncedNotificationService>::InternalRelease((__int64 *)&v36);
LABEL_30:
  Microsoft::WRL::ComPtr<IVirtualDesktopManagerInternal>::InternalRelease(&v37);
LABEL_31:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v35);
LABEL_32:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return v3;
}
