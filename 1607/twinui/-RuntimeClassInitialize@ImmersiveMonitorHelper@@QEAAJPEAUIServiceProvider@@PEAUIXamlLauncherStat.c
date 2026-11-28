/*
 * XREFs of ?RuntimeClassInitialize@ImmersiveMonitorHelper@@QEAAJPEAUIServiceProvider@@PEAUIXamlLauncherState@@@Z @ 0x1800F9F0C
 * Callers:
 *     ??$MakeAndInitialize@VImmersiveMonitorHelper@@V1@AEAPEAUIServiceProvider@@PEAUIXamlLauncherState@@@Details@WRL@Microsoft@@YAJPEAPEAVImmersiveMonitorHelper@@AEAPEAUIServiceProvider@@$$QEAPEAUIXamlLauncherState@@@Z @ 0x180186004 (--$MakeAndInitialize@VImmersiveMonitorHelper@@V1@AEAPEAUIServiceProvider@@PEAUIXamlLauncherState.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x1800696CC (--4-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplication.c)
 *     ?Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z @ 0x1800743B0 (-Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z.c)
 *     ?QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z @ 0x180074A90 (-QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?RegisterForTargetingChanges@CApplicationTargetingTracker@@UEAAJPEAUIApplicationTargetingChanges@@PEAK@Z @ 0x1800E38F0 (-RegisterForTargetingChanges@CApplicationTargetingTracker@@UEAAJPEAUIApplicationTargetingChanges.c)
 *     ?ConnectToMonitor@ImmersiveMonitorHelper@@QEAA_NPEAUIImmersiveMonitor@@@Z @ 0x1800F9D40 (-ConnectToMonitor@ImmersiveMonitorHelper@@QEAA_NPEAUIImmersiveMonitor@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIImmersiveMonitorManager@@@?$ComPtr@UIImmersiveMonitorNotificationService@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft@@@Details@12@@Z @ 0x180136ACC (--$As@UIImmersiveMonitorManager@@@-$ComPtr@UIImmersiveMonitorNotificationService@@@WRL@Microsoft.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ImmersiveMonitorHelper::RuntimeClassInitialize(
        ImmersiveMonitorHelper *this,
        struct IServiceProvider *a2,
        struct IXamlLauncherState *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  struct IUnknown *v7; // rdx
  unsigned int *v8; // r8
  __int64 (__fastcall *v9)(CImmersiveMonitorManager *, struct IUnknown *, unsigned int *); // rax
  int v10; // eax
  HDPA *v11; // rbx
  __int64 (__fastcall *v12)(HDPA *, HMONITOR, const struct _GUID *, const struct _GUID *, IUnknown *); // rax
  int Service; // eax
  int v14; // eax
  struct IUnknown *v15; // rdx
  unsigned int *v16; // r8
  __int64 (__fastcall *v17)(CApplicationTargetingTracker *, struct IUnknown *, unsigned int *); // rax
  int v18; // eax
  __int64 v20; // rdx
  unsigned __int64 v21; // r9
  unsigned __int64 v22; // r9
  __int64 v23; // rdx
  int v24; // [rsp+20h] [rbp-10h]
  void **v25; // [rsp+20h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  struct IImmersiveMonitor *v27; // [rsp+60h] [rbp+30h] BYREF
  CImmersiveMonitorManager *v28; // [rsp+68h] [rbp+38h] BYREF
  CApplicationTargetingTracker *v29; // [rsp+78h] [rbp+48h] BYREF

  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=((__int64 *)this + 7, (__int64)a3);
  v28 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v28);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, CImmersiveMonitorManager **))a2->QueryService)(
         a2,
         &SID_IImmersiveMonitorService,
         &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
         &v28);
  v6 = v5;
  if ( v5 < 0 )
  {
    v20 = 24LL;
LABEL_25:
    v21 = (unsigned int)v5;
    goto LABEL_26;
  }
  if ( this )
    v7 = (struct IUnknown *)((char *)this + 16);
  else
    v7 = 0LL;
  v8 = (unsigned int *)((char *)this + 64);
  v9 = *(__int64 (__fastcall **)(CImmersiveMonitorManager *, struct IUnknown *, unsigned int *))(*(_QWORD *)v28 + 24LL);
  if ( v9 == CImmersiveMonitorManager::Register )
    v10 = CImmersiveMonitorManager::Register(v28, v7, v8);
  else
    v10 = v9(v28, v7, v8);
  v6 = v10;
  if ( v10 < 0 )
  {
    v21 = (unsigned int)v10;
    v20 = 25LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\immersivemonitorhelper.cpp",
      (const char *)v21,
      v24);
    goto LABEL_18;
  }
  v5 = Microsoft::WRL::ComPtr<IImmersiveMonitorNotificationService>::As<IImmersiveMonitorManager>(
         &v28,
         (char *)this + 48);
  v6 = v5;
  if ( v5 < 0 )
  {
    v20 = 26LL;
    goto LABEL_25;
  }
  v27 = 0LL;
  v11 = (HDPA *)*((_QWORD *)this + 6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  v12 = (__int64 (__fastcall *)(HDPA *, HMONITOR, const struct _GUID *, const struct _GUID *, IUnknown *))*((_QWORD *)*v11 + 9);
  if ( v12 == CImmersiveMonitorManager::QueryService )
  {
    Service = CImmersiveMonitorManager::QueryService(
                v11,
                0LL,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                (IUnknown *)&v27);
  }
  else
  {
    v25 = (void **)&v27;
    Service = ((__int64 (__fastcall *)(HDPA *, _QWORD, GUID *, GUID *))v12)(
                v11,
                0LL,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000);
  }
  v6 = Service;
  if ( Service < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C,
      (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\immersivemonitorhelper.cpp",
      (const char *)(unsigned int)Service,
      (int)v25);
    goto LABEL_17;
  }
  ImmersiveMonitorHelper::ConnectToMonitor(this, (IUnknown *)v27);
  v29 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
  v14 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, CApplicationTargetingTracker **))a2->QueryService)(
          a2,
          &IID_IActiveZBandNotificationForMonitorService,
          &GUID_0f019ffe_0388_4dcf_a2e2_f059a60a5704,
          &v29);
  v6 = v14;
  if ( v14 < 0 )
  {
    v22 = (unsigned int)v14;
    v23 = 32LL;
LABEL_31:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\immersivemonitorhelper.cpp",
      (const char *)v22,
      (int)v25);
    goto LABEL_16;
  }
  v15 = (struct IUnknown *)((char *)this + 24);
  v16 = (unsigned int *)((char *)this + 68);
  v17 = *(__int64 (__fastcall **)(CApplicationTargetingTracker *, struct IUnknown *, unsigned int *))(*(_QWORD *)v29 + 24LL);
  if ( v17 == CApplicationTargetingTracker::RegisterForTargetingChanges )
    v18 = CApplicationTargetingTracker::RegisterForTargetingChanges(v29, v15, v16);
  else
    v18 = v17(v29, v15, v16);
  v6 = v18;
  if ( v18 < 0 )
  {
    v22 = (unsigned int)v18;
    v23 = 33LL;
    goto LABEL_31;
  }
  v6 = 0;
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
LABEL_18:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v28);
  return v6;
}
