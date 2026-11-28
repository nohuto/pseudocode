/*
 * XREFs of ?SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180070160
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetDisplayRect@CNonLockingImmersiveMonitor@@UEAAJPEAUtagRECT@@@Z @ 0x18006E940 (-GetDisplayRect@CNonLockingImmersiveMonitor@@UEAAJPEAUtagRECT@@@Z.c)
 *     ?QueryService@CNonLockingImmersiveMonitor@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18006E9B0 (-QueryService@CNonLockingImmersiveMonitor@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x180070570 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 *     ?Register@FullScreenPositioner@@UEAAJPEAUIFullScreenPositionerNotification@@PEAK@Z @ 0x180090DF0 (-Register@FullScreenPositioner@@UEAAJPEAUIFullScreenPositionerNotification@@PEAK@Z.c)
 *     ?Register@CImmersiveMode@@UEAAJPEAUIImmersiveSystemModeNotification@@PEAK@Z @ 0x1800B80F0 (-Register@CImmersiveMode@@UEAAJPEAUIImmersiveSystemModeNotification@@PEAK@Z.c)
 *     ?Register@CRudeWindowManager@@UEAAJPEAUIRudeWindowManagerEvents@@PEAK@Z @ 0x1800C5870 (-Register@CRudeWindowManager@@UEAAJPEAUIRudeWindowManagerEvents@@PEAK@Z.c)
 *     ?AddEdgeUiManager@CEdgeUiDeviceManager@@UEAAJPEAUIEdgeUiManagerInternal@@@Z @ 0x1800CCED0 (-AddEdgeUiManager@CEdgeUiDeviceManager@@UEAAJPEAUIEdgeUiManagerInternal@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterForTabletModeChanges@TabletModeController@@UEAAJPEAUITabletModeChangeListener@@PEAK@Z @ 0x180107560 (-RegisterForTabletModeChanges@TabletModeController@@UEAAJPEAUITabletModeChangeListener@@PEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiManager::SubscribeToServices(CEdgeUiManager *this, IUnknown **a2)
{
  HRESULT (__cdecl *v4)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rax
  HRESULT Service; // eax
  unsigned __int32 v6; // ebx
  HRESULT (__cdecl *v7)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rax
  HRESULT v8; // eax
  char *v9; // r12
  __int64 v10; // rcx
  void **v11; // r9
  HRESULT (__cdecl *v12)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rax
  HRESULT v13; // eax
  void **v14; // r9
  HRESULT (__cdecl *v15)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rax
  HRESULT v16; // eax
  void **v17; // r9
  HRESULT (__cdecl *v18)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rax
  HRESULT v19; // eax
  char *v20; // r15
  __int64 v21; // rcx
  void **v22; // r9
  HRESULT (__cdecl *v23)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rax
  HRESULT v24; // eax
  void **v25; // r9
  HRESULT (__cdecl *v26)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rax
  HRESULT v27; // eax
  char *v28; // r13
  void **v29; // r9
  HRESULT (__cdecl *v30)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rax
  HRESULT v31; // eax
  struct IImmersiveSystemModeNotification *v32; // rdx
  unsigned int *v33; // r8
  __int64 (__fastcall *v34)(CImmersiveMode *__hidden, struct IImmersiveSystemModeNotification *, unsigned int *); // rax
  int v35; // eax
  struct tagRECT *v36; // rdx
  int (__fastcall *v37)(CNonLockingImmersiveMonitor *, struct tagRECT *); // rax
  int DisplayRect; // eax
  IUnknown **v39; // rbx
  __int64 v40; // r14
  struct IEdgeUiManagerInternal *v41; // rdx
  CEdgeUiDeviceManager *v42; // rcx
  __int64 (__fastcall *v43)(CEdgeUiDeviceManager *__hidden, struct IEdgeUiManagerInternal *); // rax
  int v44; // eax
  struct IFullScreenPositionerNotification *v45; // rdx
  FullScreenPositioner *v46; // rcx
  unsigned int *v47; // r8
  __int64 (__fastcall *v48)(FullScreenPositioner *__hidden, struct IFullScreenPositionerNotification *, unsigned int *); // rax
  int v49; // eax
  struct IRudeWindowManagerEvents *v50; // rdx
  CRudeWindowManager *v51; // rcx
  unsigned int *v52; // r8
  __int64 (__fastcall *v53)(CRudeWindowManager *__hidden, struct IRudeWindowManagerEvents *, unsigned int *); // rax
  int v54; // eax
  struct ITabletModeChangeListener *v55; // rdx
  TabletModeController *v56; // rcx
  unsigned int *v57; // r8
  int (*v58)(TabletModeController *__hidden, struct ITabletModeChangeListener *, unsigned int *); // rax
  int v59; // eax
  __int64 v61; // rdx
  int v62; // [rsp+20h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+38h]
  CNonLockingImmersiveMonitor *v64; // [rsp+78h] [rbp+48h] BYREF
  CImmersiveMode *v65; // [rsp+80h] [rbp+50h] BYREF

  v65 = 0LL;
  v64 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v65);
  v4 = (HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **))(*a2)[3].__vftable;
  if ( (char *)v4 == (char *)CNonLockingImmersiveMonitor::QueryService )
    Service = CNonLockingImmersiveMonitor::QueryService(
                a2,
                &IID_IImmersiveSystemMode,
                &GUID_ac2af908_82b1_40b3_a94d_18c2c0ffee84,
                (void **)&v65);
  else
    Service = ((__int64 (__fastcall *)(IUnknown **, GUID *, GUID *, CImmersiveMode **))v4)(
                a2,
                &IID_IImmersiveSystemMode,
                &GUID_ac2af908_82b1_40b3_a94d_18c2c0ffee84,
                &v65);
  v6 = Service;
  if ( Service < 0 )
  {
    v61 = 760LL;
LABEL_93:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v61,
      (unsigned int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (const char *)v6,
      v62);
    goto LABEL_60;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v64);
  v7 = (HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **))(*a2)[3].__vftable;
  if ( (char *)v7 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v8 = CNonLockingImmersiveMonitor::QueryService(
           a2,
           &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           (void **)&v64);
  else
    v8 = ((__int64 (__fastcall *)(IUnknown **, GUID *, GUID *, CNonLockingImmersiveMonitor **))v7)(
           a2,
           &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           &v64);
  v6 = v8;
  if ( v8 < 0 )
  {
    v61 = 761LL;
    goto LABEL_93;
  }
  v9 = (char *)this + 256;
  v10 = *((_QWORD *)this + 32);
  if ( v10 )
  {
    *(_QWORD *)v9 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v11 = (void **)((char *)this + 256);
  v12 = (HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **))(*a2)[3].__vftable;
  if ( (char *)v12 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v13 = CNonLockingImmersiveMonitor::QueryService(
            a2,
            &IID_IEdgeUiDeviceManager,
            &GUID_8f04d6f8_d21b_4799_8c20_f4fd3377f249,
            v11);
  else
    v13 = ((__int64 (__fastcall *)(IUnknown **, GUID *, GUID *, void **))v12)(
            a2,
            &IID_IEdgeUiDeviceManager,
            &GUID_8f04d6f8_d21b_4799_8c20_f4fd3377f249,
            v11);
  v6 = v13;
  if ( v13 < 0 )
  {
    v61 = 762LL;
    goto LABEL_93;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 56);
  v14 = (void **)((char *)this + 448);
  v15 = (HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **))(*a2)[3].__vftable;
  if ( (char *)v15 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v16 = CNonLockingImmersiveMonitor::QueryService(
            a2,
            (const struct _GUID *)&SID_ImmersiveSettingsCache,
            &GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7,
            v14);
  else
    v16 = ((__int64 (__fastcall *)(IUnknown **, SID *, GUID *, void **))v15)(
            a2,
            &SID_ImmersiveSettingsCache,
            &GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7,
            v14);
  v6 = v16;
  if ( v16 < 0 )
  {
    v61 = 763LL;
    goto LABEL_93;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 57);
  v17 = (void **)((char *)this + 456);
  v18 = (HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **))(*a2)[3].__vftable;
  if ( (char *)v18 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v19 = CNonLockingImmersiveMonitor::QueryService(
            a2,
            (const struct _GUID *)&SID_ImmersiveLayout,
            &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
            v17);
  else
    v19 = ((__int64 (__fastcall *)(IUnknown **, SID *, GUID *, void **))v18)(
            a2,
            &SID_ImmersiveLayout,
            &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
            v17);
  v6 = v19;
  if ( v19 < 0 )
  {
    v61 = 764LL;
    goto LABEL_93;
  }
  v20 = (char *)this + 464;
  v21 = *((_QWORD *)this + 58);
  if ( v21 )
  {
    *(_QWORD *)v20 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  }
  v22 = (void **)((char *)this + 464);
  v23 = (HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **))(*a2)[3].__vftable;
  if ( (char *)v23 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v24 = CNonLockingImmersiveMonitor::QueryService(
            a2,
            &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
            &GUID_b6b9bca5_a1ad_4216_ab1f_4de46296eac8,
            v22);
  else
    v24 = ((__int64 (__fastcall *)(IUnknown **, GUID *, GUID *, void **))v23)(
            a2,
            &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
            &GUID_b6b9bca5_a1ad_4216_ab1f_4de46296eac8,
            v22);
  v6 = v24;
  if ( v24 < 0 )
  {
    v61 = 765LL;
    goto LABEL_93;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 59);
  v25 = (void **)((char *)this + 472);
  v26 = (HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **))(*a2)[3].__vftable;
  if ( (char *)v26 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v27 = CNonLockingImmersiveMonitor::QueryService(
            a2,
            &IID_IRudeWindowManager,
            &GUID_d29c946b_4f1c_425a_bb5b_d4e2e6e2993c,
            v25);
  else
    v27 = ((__int64 (__fastcall *)(IUnknown **, GUID *, GUID *, void **))v26)(
            a2,
            &IID_IRudeWindowManager,
            &GUID_d29c946b_4f1c_425a_bb5b_d4e2e6e2993c,
            v25);
  v6 = v27;
  if ( v27 < 0 )
  {
    v61 = 766LL;
    goto LABEL_93;
  }
  v28 = (char *)this + 496;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 62);
  v29 = (void **)((char *)this + 496);
  v30 = (HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **))(*a2)[3].__vftable;
  if ( (char *)v30 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v31 = CNonLockingImmersiveMonitor::QueryService(
            a2,
            &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
            &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
            v29);
  else
    v31 = ((__int64 (__fastcall *)(IUnknown **, GUID *, GUID *, void **))v30)(
            a2,
            &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
            &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
            v29);
  v6 = v31;
  if ( v31 < 0 )
  {
    v61 = 767LL;
    goto LABEL_93;
  }
  v32 = (CEdgeUiManager *)((char *)this + 64);
  if ( this == (CEdgeUiManager *)16 )
    v32 = 0LL;
  v33 = (unsigned int *)((char *)this + 140);
  v34 = *(__int64 (__fastcall **)(CImmersiveMode *__hidden, struct IImmersiveSystemModeNotification *, unsigned int *))(*(_QWORD *)v65 + 24LL);
  if ( v34 == CImmersiveMode::Register )
    v35 = CImmersiveMode::Register(v65, v32, v33);
  else
    v35 = v34(v65, v32, v33);
  v6 = v35;
  if ( v35 < 0 )
  {
    v61 = 769LL;
    goto LABEL_93;
  }
  v36 = (struct tagRECT *)((char *)this + 192);
  v37 = *(int (__fastcall **)(CNonLockingImmersiveMonitor *, struct tagRECT *))(*(_QWORD *)v64 + 72LL);
  if ( v37 == CNonLockingImmersiveMonitor::GetDisplayRect )
    DisplayRect = CNonLockingImmersiveMonitor::GetDisplayRect(v64, v36);
  else
    DisplayRect = v37(v64, v36);
  v6 = DisplayRect;
  if ( DisplayRect < 0 )
  {
    v61 = 770LL;
    goto LABEL_93;
  }
  v39 = (IUnknown **)((char *)this + 264);
  v40 = 9LL;
  do
  {
    IUnknown_SetSite(*v39++, (IUnknown *)this - 2);
    --v40;
  }
  while ( v40 );
  if ( this == (CEdgeUiManager *)16 )
    v41 = 0LL;
  else
    v41 = (CEdgeUiManager *)((char *)this + 104);
  v42 = *(CEdgeUiDeviceManager **)v9;
  v43 = *(__int64 (__fastcall **)(CEdgeUiDeviceManager *__hidden, struct IEdgeUiManagerInternal *))(**(_QWORD **)v9
                                                                                                  + 24LL);
  if ( v43 == CEdgeUiDeviceManager::AddEdgeUiManager )
    v44 = CEdgeUiDeviceManager::AddEdgeUiManager(v42, v41);
  else
    v44 = v43(v42, v41);
  v6 = v44;
  if ( v44 < 0 )
  {
    v61 = 778LL;
    goto LABEL_93;
  }
  CEdgeUiManager::_LayoutEdgeUiInputs((char *)this - 16, 0LL);
  if ( this == (CEdgeUiManager *)16 )
    v45 = 0LL;
  else
    v45 = (CEdgeUiManager *)((char *)this + 80);
  v46 = *(FullScreenPositioner **)v20;
  v47 = (unsigned int *)((char *)this + 152);
  v48 = *(__int64 (__fastcall **)(FullScreenPositioner *__hidden, struct IFullScreenPositionerNotification *, unsigned int *))(**(_QWORD **)v20 + 24LL);
  if ( v48 == FullScreenPositioner::Register )
    v49 = FullScreenPositioner::Register(v46, v45, v47);
  else
    v49 = v48(v46, v45, v47);
  v6 = v49;
  if ( v49 < 0 )
  {
    v61 = 782LL;
    goto LABEL_93;
  }
  if ( this == (CEdgeUiManager *)16 )
    v50 = 0LL;
  else
    v50 = (CEdgeUiManager *)((char *)this + 88);
  v51 = (CRudeWindowManager *)*((_QWORD *)this + 59);
  v52 = (unsigned int *)((char *)this + 156);
  v53 = *(__int64 (__fastcall **)(CRudeWindowManager *__hidden, struct IRudeWindowManagerEvents *, unsigned int *))(*(_QWORD *)v51 + 24LL);
  if ( v53 == CRudeWindowManager::Register )
    v54 = CRudeWindowManager::Register(v51, v50, v52);
  else
    v54 = v53(v51, v50, v52);
  v6 = v54;
  if ( v54 < 0 )
  {
    v61 = 783LL;
    goto LABEL_93;
  }
  if ( this == (CEdgeUiManager *)16 )
    v55 = 0LL;
  else
    v55 = (CEdgeUiManager *)((char *)this + 120);
  v56 = *(TabletModeController **)v28;
  v57 = (unsigned int *)((char *)this + 160);
  v58 = *(int (**)(TabletModeController *__hidden, struct ITabletModeChangeListener *, unsigned int *))(**(_QWORD **)v28 + 72LL);
  if ( v58 == TabletModeController::RegisterForTabletModeChanges )
    v59 = TabletModeController::RegisterForTabletModeChanges(v56, v55, v57);
  else
    v59 = ((__int64 (__fastcall *)(TabletModeController *, struct ITabletModeChangeListener *, unsigned int *))v58)(
            v56,
            v55,
            v57);
  v6 = v59;
  if ( v59 < 0 )
  {
    v61 = 784LL;
    goto LABEL_93;
  }
  v6 = 0;
LABEL_60:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v64);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v65);
  return v6;
}
