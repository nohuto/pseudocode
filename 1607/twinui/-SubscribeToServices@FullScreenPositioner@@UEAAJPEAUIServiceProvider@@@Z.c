/*
 * XREFs of ?SubscribeToServices@FullScreenPositioner@@UEAAJPEAUIServiceProvider@@@Z @ 0x180090FD0
 * Callers:
 *     ?SubscribeToServices@CImmersiveMonitor@@EEAAJXZ @ 0x180072CD0 (-SubscribeToServices@CImmersiveMonitor@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryService@CNonLockingImmersiveMonitor@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18006E9B0 (-QueryService@CNonLockingImmersiveMonitor@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z @ 0x1800743B0 (-Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z.c)
 *     ?RegisterForApplicationViewChanges@CApplicationViewManager@@UEAAJPEAUIApplicationViewChangeListener@@PEAK@Z @ 0x18008A2A0 (-RegisterForApplicationViewChanges@CApplicationViewManager@@UEAAJPEAUIApplicationViewChangeListe.c)
 *     ?RegisterForTargetingChanges@CApplicationTargetingTracker@@UEAAJPEAUIApplicationTargetingChanges@@PEAK@Z @ 0x1800E38F0 (-RegisterForTargetingChanges@CApplicationTargetingTracker@@UEAAJPEAUIApplicationTargetingChanges.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x180102884 (-InternalRelease@-$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RegisterForTabletModeChanges@TabletModeController@@UEAAJPEAUITabletModeChangeListener@@PEAK@Z @ 0x180107560 (-RegisterForTabletModeChanges@TabletModeController@@UEAAJPEAUITabletModeChangeListener@@PEAK@Z.c)
 *     ?GetMode@TabletModeController@@UEAAJPEAW4_TABLETMODESTATE@@@Z @ 0x1801076B0 (-GetMode@TabletModeController@@UEAAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall FullScreenPositioner::SubscribeToServices(FullScreenPositioner *this, IUnknown **a2)
{
  void **v4; // rbx
  HRESULT (__cdecl *v5)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rax
  HRESULT Service; // eax
  unsigned __int32 v7; // ebx
  HRESULT (__cdecl *v8)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rax
  HRESULT v9; // eax
  HRESULT (__cdecl *v10)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rax
  HRESULT v11; // eax
  HRESULT (__cdecl *v12)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rax
  HRESULT v13; // eax
  char *v14; // r14
  HRESULT (__cdecl *v15)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rax
  void **v16; // r9
  HRESULT v17; // eax
  __int64 v18; // rcx
  HRESULT (__cdecl *v19)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rax
  void **v20; // r9
  HRESULT v21; // eax
  HRESULT (__cdecl *v22)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rax
  void **v23; // r9
  HRESULT v24; // eax
  struct IApplicationTargetingChanges *v25; // rdx
  unsigned int *v26; // r8
  __int64 (__fastcall *v27)(CApplicationTargetingTracker *__hidden, struct IApplicationTargetingChanges *, unsigned int *); // rax
  int v28; // eax
  struct IUnknown *v29; // rdx
  unsigned int *v30; // r8
  __int64 (__fastcall *v31)(CImmersiveMonitorManager *, struct IUnknown *, unsigned int *); // rax
  int v32; // eax
  struct IApplicationViewChangeListener *v33; // rdx
  CApplicationViewManager *v34; // rcx
  unsigned int *v35; // r8
  __int64 (__fastcall *v36)(CApplicationViewManager *, struct IApplicationViewChangeListener *, unsigned int *); // rax
  int v37; // eax
  struct ITabletModeChangeListener *v38; // rdx
  unsigned int *v39; // r8
  int (*v40)(TabletModeController *__hidden, struct ITabletModeChangeListener *, unsigned int *); // rax
  int v41; // eax
  __int64 (__fastcall *v42)(TabletModeController *__hidden, enum _TABLETMODESTATE *); // rax
  __int64 v44; // rdx
  int v45; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+30h]
  int v47; // [rsp+80h] [rbp+38h] BYREF
  TabletModeController *v48; // [rsp+88h] [rbp+40h] BYREF
  CImmersiveMonitorManager *v49; // [rsp+90h] [rbp+48h] BYREF
  CApplicationTargetingTracker *v50; // [rsp+98h] [rbp+50h] BYREF

  v4 = (void **)((char *)this + 128);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 16);
  v5 = (HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **))(*a2)[3].__vftable;
  if ( (char *)v5 == (char *)CNonLockingImmersiveMonitor::QueryService )
    Service = CNonLockingImmersiveMonitor::QueryService(
                a2,
                &IID_IImmersiveApplicationManager,
                &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
                v4);
  else
    Service = ((__int64 (__fastcall *)(IUnknown **, GUID *, GUID *, void **))v5)(
                a2,
                &IID_IImmersiveApplicationManager,
                &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
                v4);
  v7 = Service;
  if ( Service < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x80,
      (unsigned int)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
      (const char *)(unsigned int)Service,
      v45);
    return v7;
  }
  v50 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
  v8 = (HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **))(*a2)[3].__vftable;
  if ( (char *)v8 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v9 = CNonLockingImmersiveMonitor::QueryService(
           a2,
           &IID_IActiveZBandNotificationForMonitorService,
           &GUID_0f019ffe_0388_4dcf_a2e2_f059a60a5704,
           (void **)&v50);
  else
    v9 = ((__int64 (__fastcall *)(IUnknown **, GUID *, GUID *, CApplicationTargetingTracker **))v8)(
           a2,
           &IID_IActiveZBandNotificationForMonitorService,
           &GUID_0f019ffe_0388_4dcf_a2e2_f059a60a5704,
           &v50);
  v7 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x83,
      (unsigned int)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
      (const char *)(unsigned int)v9,
      v45);
    goto LABEL_49;
  }
  v49 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v49);
  v10 = (HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **))(*a2)[3].__vftable;
  if ( (char *)v10 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v11 = CNonLockingImmersiveMonitor::QueryService(
            a2,
            (const struct _GUID *)&SID_IImmersiveMonitorService,
            &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
            (void **)&v49);
  else
    v11 = ((__int64 (__fastcall *)(IUnknown **, SID *, GUID *, CImmersiveMonitorManager **))v10)(
            a2,
            &SID_IImmersiveMonitorService,
            &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
            &v49);
  v7 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x86,
      (unsigned int)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
      (const char *)(unsigned int)v11,
      v45);
    goto LABEL_48;
  }
  v48 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v48);
  v12 = (HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **))(*a2)[3].__vftable;
  if ( (char *)v12 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v13 = CNonLockingImmersiveMonitor::QueryService(
            a2,
            &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
            &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
            (void **)&v48);
  else
    v13 = ((__int64 (__fastcall *)(IUnknown **, GUID *, GUID *, TabletModeController **))v12)(
            a2,
            &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
            &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
            &v48);
  v7 = v13;
  if ( v13 < 0 )
  {
    v44 = 137LL;
  }
  else
  {
    v14 = (char *)this + 120;
    Microsoft::WRL::ComPtr<IApplicationViewCollection>::InternalRelease((char *)this + 120);
    v15 = (HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **))(*a2)[3].__vftable;
    v16 = (void **)((char *)this + 120);
    if ( (char *)v15 == (char *)CNonLockingImmersiveMonitor::QueryService )
      v17 = CNonLockingImmersiveMonitor::QueryService(
              a2,
              &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
              &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
              v16);
    else
      v17 = ((__int64 (__fastcall *)(IUnknown **, GUID *, GUID *, void **))v15)(
              a2,
              &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
              &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
              v16);
    v7 = v17;
    if ( v17 < 0 )
    {
      v44 = 139LL;
    }
    else
    {
      v18 = *((_QWORD *)this + 19);
      if ( v18 )
      {
        *((_QWORD *)this + 19) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
      v19 = (HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **))(*a2)[3].__vftable;
      v20 = (void **)((char *)this + 152);
      if ( (char *)v19 == (char *)CNonLockingImmersiveMonitor::QueryService )
        v21 = CNonLockingImmersiveMonitor::QueryService(
                a2,
                &GUID_6fdc29fe_42bd_4dc0_b783_b7854dcba425,
                &GUID_6fdc29fe_42bd_4dc0_b783_b7854dcba425,
                v20);
      else
        v21 = ((__int64 (__fastcall *)(IUnknown **, GUID *, GUID *, void **))v19)(
                a2,
                &GUID_6fdc29fe_42bd_4dc0_b783_b7854dcba425,
                &GUID_6fdc29fe_42bd_4dc0_b783_b7854dcba425,
                v20);
      v7 = v21;
      if ( v21 < 0 )
      {
        v44 = 140LL;
      }
      else
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 20);
        v22 = (HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **))(*a2)[3].__vftable;
        v23 = (void **)((char *)this + 160);
        if ( (char *)v22 == (char *)CNonLockingImmersiveMonitor::QueryService )
          v24 = CNonLockingImmersiveMonitor::QueryService(
                  a2,
                  &GUID_33ebffef_6a18_4802_8f40_9330e473ed1c,
                  &GUID_33ebffef_6a18_4802_8f40_9330e473ed1c,
                  v23);
        else
          v24 = ((__int64 (__fastcall *)(IUnknown **, GUID *, GUID *, void **))v22)(
                  a2,
                  &GUID_33ebffef_6a18_4802_8f40_9330e473ed1c,
                  &GUID_33ebffef_6a18_4802_8f40_9330e473ed1c,
                  v23);
        v7 = v24;
        if ( v24 < 0 )
        {
          v44 = 141LL;
        }
        else
        {
          if ( this == (FullScreenPositioner *)16 )
            v25 = 0LL;
          else
            v25 = (FullScreenPositioner *)((char *)this + 72);
          v26 = (unsigned int *)((char *)this + 168);
          v27 = *(__int64 (__fastcall **)(CApplicationTargetingTracker *__hidden, struct IApplicationTargetingChanges *, unsigned int *))(*(_QWORD *)v50 + 24LL);
          if ( v27 == CApplicationTargetingTracker::RegisterForTargetingChanges )
            v28 = CApplicationTargetingTracker::RegisterForTargetingChanges(v50, v25, v26);
          else
            v28 = v27(v50, v25, v26);
          v7 = v28;
          if ( v28 < 0 )
          {
            v44 = 143LL;
          }
          else
          {
            if ( this == (FullScreenPositioner *)16 )
              v29 = 0LL;
            else
              v29 = (struct IUnknown *)((char *)this + 64);
            v30 = (unsigned int *)((char *)this + 172);
            v31 = *(__int64 (__fastcall **)(CImmersiveMonitorManager *, struct IUnknown *, unsigned int *))(*(_QWORD *)v49 + 24LL);
            if ( v31 == CImmersiveMonitorManager::Register )
              v32 = CImmersiveMonitorManager::Register(v49, v29, v30);
            else
              v32 = v31(v49, v29, v30);
            v7 = v32;
            if ( v32 < 0 )
            {
              v44 = 144LL;
            }
            else
            {
              if ( this == (FullScreenPositioner *)16 )
                v33 = 0LL;
              else
                v33 = (FullScreenPositioner *)((char *)this + 80);
              v34 = *(CApplicationViewManager **)v14;
              v35 = (unsigned int *)((char *)this + 176);
              v36 = *(__int64 (__fastcall **)(CApplicationViewManager *, struct IApplicationViewChangeListener *, unsigned int *))(**(_QWORD **)v14 + 88LL);
              if ( v36 == CApplicationViewManager::RegisterForApplicationViewChanges )
                v37 = CApplicationViewManager::RegisterForApplicationViewChanges(v34, v33, v35);
              else
                v37 = v36(v34, v33, v35);
              v7 = v37;
              if ( v37 < 0 )
              {
                v44 = 145LL;
              }
              else
              {
                if ( this == (FullScreenPositioner *)16 )
                  v38 = 0LL;
                else
                  v38 = (FullScreenPositioner *)((char *)this + 88);
                v39 = (unsigned int *)((char *)this + 180);
                v40 = *(int (**)(TabletModeController *__hidden, struct ITabletModeChangeListener *, unsigned int *))(*(_QWORD *)v48 + 72LL);
                if ( v40 == TabletModeController::RegisterForTabletModeChanges )
                  v41 = TabletModeController::RegisterForTabletModeChanges(v48, v38, v39);
                else
                  v41 = ((__int64 (__fastcall *)(TabletModeController *, struct ITabletModeChangeListener *, unsigned int *))v40)(
                          v48,
                          v38,
                          v39);
                v7 = v41;
                if ( v41 >= 0 )
                {
                  v42 = *(__int64 (__fastcall **)(TabletModeController *__hidden, enum _TABLETMODESTATE *))(*(_QWORD *)v48 + 24LL);
                  if ( v42 == TabletModeController::GetMode )
                    TabletModeController::GetMode(v48, (enum _TABLETMODESTATE *)&v47);
                  else
                    v42(v48, (enum _TABLETMODESTATE *)&v47);
                  *((_BYTE *)this + 240) = v47 == 1;
                  v7 = 0;
                  goto LABEL_47;
                }
                v44 = 146LL;
              }
            }
          }
        }
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v44,
    (unsigned int)"shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
    (const char *)v7,
    v45);
LABEL_47:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v48);
LABEL_48:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v49);
LABEL_49:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
  return v7;
}
