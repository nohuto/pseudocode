/*
 * XREFs of ?SubscribeToServices@CVirtualDesktopComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x180131D70
 * Callers:
 *     <none>
 * Callees:
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800687A4 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewVisibilityDebouncedNotificationService@@@WRL@Microsoft@@IEAAKXZ @ 0x180068918 (-InternalRelease@-$ComPtr@UIApplicationViewVisibilityDebouncedNotificationService@@@WRL@Microsof.c)
 *     ?DelayInitialize@VirtualDesktopGestureHandler@@UEAAJPEAUISwitchThumbnailDeviceManager@@PEAUIApplicationViewCollection@@PEAUIImmersiveSettingsCache@@PEAUIImmersiveMonitorManager@@@Z @ 0x1800697D0 (-DelayInitialize@VirtualDesktopGestureHandler@@UEAAJPEAUISwitchThumbnailDeviceManager@@PEAUIAppl.c)
 *     ?RegisterForApplicationViewChanges@ApplicationViewManagerVisibilityDebouncer@@UEAAJPEAUIApplicationViewChangeListener@@PEAK@Z @ 0x18008D930 (-RegisterForApplicationViewChanges@ApplicationViewManagerVisibilityDebouncer@@UEAAJPEAUIApplicat.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x180102884 (-InternalRelease@-$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RegisterForTabletModeChanges@TabletModeController@@UEAAJPEAUITabletModeChangeListener@@PEAK@Z @ 0x180107560 (-RegisterForTabletModeChanges@TabletModeController@@UEAAJPEAUITabletModeChangeListener@@PEAK@Z.c)
 *     ?GetMode@TabletModeController@@UEAAJPEAW4_TABLETMODESTATE@@@Z @ 0x1801076B0 (-GetMode@TabletModeController@@UEAAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     ?CVirtualDesktopApplicationViewEventListener_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopSwitchAnimator@@PEAUIVirtualDesktopForegroundPolicy@@PEAUIVirtualDesktopWindowMoveManager@@PEAUIVirtualDesktopPinnedAppsPrivate@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x1801324C4 (-CVirtualDesktopApplicationViewEventListener_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivat.c)
 *     ?VirtualDesktopTabletModeNotificationListener_CreateInstance@@YAJPEAUIVirtualDesktopTabletModePolicy@@PEAUIServiceProvider@@AEBU_GUID@@PEAPEAX@Z @ 0x18013458C (-VirtualDesktopTabletModeNotificationListener_CreateInstance@@YAJPEAUIVirtualDesktopTabletModePo.c)
 *     ?InternalRelease@?$ComPtr@UITabletModeChangeListener@@@WRL@Microsoft@@IEAAKXZ @ 0x180134E94 (-InternalRelease@-$ComPtr@UITabletModeChangeListener@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetViewCollectionInternal@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationViewCollection@@@Z @ 0x180146580 (-SetViewCollectionInternal@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationViewCollection@@@Z.c)
 *     ?SetViewInterfaces@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIApplicationViewCollection@@@Z @ 0x180146900 (-SetViewInterfaces@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIApplicationViewCollection@@@Z.c)
 *     ?SetViewCollectionInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationViewCollection@@@Z @ 0x180147E30 (-SetViewCollectionInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationViewCollection@@@Z.c)
 *     ?AcquireExclusive@CVirtualDesktopLock@@UEAA?AVSyncLockExclusive@Details@Wrappers@WRL@Microsoft@@XZ @ 0x180148120 (-AcquireExclusive@CVirtualDesktopLock@@UEAA-AVSyncLockExclusive@Details@Wrappers@WRL@Microsoft@@.c)
 *     ?SetViewInterfaces@VirtualDesktopWindowMoveManager@@UEAAJPEAUIApplicationViewCollection@@@Z @ 0x180148DB0 (-SetViewInterfaces@VirtualDesktopWindowMoveManager@@UEAAJPEAUIApplicationViewCollection@@@Z.c)
 *     ?TabletModeChanged@VirtualDesktopTabletModePolicy@@UEAAJW4_TABLETMODESTATE@@PEAUIAppLayout@@@Z @ 0x18017D780 (-TabletModeChanged@VirtualDesktopTabletModePolicy@@UEAAJW4_TABLETMODESTATE@@PEAUIAppLayout@@@Z.c)
 *     ?SetViewInterfaces@VirtualDesktopsApi@@UEAAJPEAUIApplicationViewCollection@@@Z @ 0x18017DED0 (-SetViewInterfaces@VirtualDesktopsApi@@UEAAJPEAUIApplicationViewCollection@@@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewChangeListener@@@WRL@Microsoft@@IEAAKXZ @ 0x18018A5AC (-InternalRelease@-$ComPtr@UIApplicationViewChangeListener@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CVirtualDesktopComponent::SubscribeToServices(
        CVirtualDesktopComponent *this,
        struct IServiceProvider *a2)
{
  __int64 v4; // r9
  __int64 v5; // r9
  unsigned int v6; // r15d
  __int64 v7; // r9
  __int64 v8; // rcx
  void (__fastcall *v9)(__int64, _BYTE *); // rax
  CVirtualDesktopManager *v10; // rcx
  __int64 (__fastcall *v11)(CVirtualDesktopManager *__hidden, struct IApplicationViewCollection *); // rax
  int v12; // eax
  __int64 v13; // r9
  unsigned int v14; // r15d
  CVirtualDesktopForegroundPolicy *v15; // rcx
  __int64 (__fastcall *v16)(CVirtualDesktopForegroundPolicy *__hidden, struct IApplicationViewCollection *); // rax
  int v17; // eax
  __int64 v18; // r9
  VirtualDesktopsApi *v19; // rcx
  __int64 (__fastcall *v20)(VirtualDesktopsApi *__hidden, struct IApplicationViewCollection *); // rax
  int v21; // eax
  __int64 v22; // r9
  VirtualDesktopWindowMoveManager *v23; // rcx
  __int64 (__fastcall *v24)(VirtualDesktopWindowMoveManager *__hidden, struct IApplicationViewCollection *); // rax
  int v25; // eax
  __int64 v26; // r9
  VirtualPinnedAppsHandler *v27; // rcx
  __int64 (__fastcall *v28)(VirtualPinnedAppsHandler *__hidden, struct IApplicationViewCollection *); // rax
  int v29; // eax
  __int64 v30; // r9
  unsigned int v31; // r15d
  __int64 v32; // r9
  unsigned int *v33; // r8
  __int64 (__fastcall *v34)(ApplicationViewManagerVisibilityDebouncer *, struct IApplicationViewChangeListener *, unsigned int *); // rax
  int v35; // eax
  __int64 v36; // r9
  const struct _GUID *v37; // r8
  unsigned int v38; // r15d
  __int64 v39; // r9
  unsigned int *v40; // r8
  __int64 (__fastcall *v41)(RTL_SRWLOCK *, struct IUnknown *, unsigned int *); // rax
  int v42; // eax
  __int64 v43; // r9
  __int64 (__fastcall *v44)(RTL_SRWLOCK *, enum _TABLETMODESTATE *); // rax
  __int64 v45; // rcx
  __int64 (__fastcall *v46)(__int64, _QWORD, _QWORD); // rax
  int v47; // eax
  __int64 v48; // r9
  int v49; // eax
  unsigned int v50; // ebx
  int v51; // eax
  int v52; // eax
  VirtualDesktopGestureHandler *v53; // r10
  __int64 (__fastcall *v54)(VirtualDesktopGestureHandler *, struct ISwitchThumbnailDeviceManager *, struct IApplicationViewCollection *, struct IImmersiveSettingsCache *, struct IImmersiveMonitorManager *); // rax
  int v55; // eax
  unsigned __int64 v57; // r9
  __int64 v58; // rdx
  const struct _GUID *v59; // [rsp+30h] [rbp-40h]
  struct ISwitchThumbnailDeviceManager *v60; // [rsp+40h] [rbp-30h] BYREF
  struct IImmersiveSettingsCache *v61; // [rsp+48h] [rbp-28h] BYREF
  TabletModeController *v62; // [rsp+50h] [rbp-20h] BYREF
  ApplicationViewManagerVisibilityDebouncer *v63; // [rsp+58h] [rbp-18h] BYREF
  _BYTE v64[8]; // [rsp+60h] [rbp-10h] BYREF
  __int64 v65; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  struct IImmersiveMonitorManager *v67; // [rsp+A8h] [rbp+38h] BYREF
  unsigned int v68; // [rsp+B0h] [rbp+40h] BYREF
  struct IApplicationViewCollection *v69; // [rsp+B8h] [rbp+48h] BYREF

  v65 = -2LL;
  v69 = 0LL;
  Microsoft::WRL::ComPtr<IApplicationViewCollection>::InternalRelease((__int64 *)&v69);
  LODWORD(v67) = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, struct IApplicationViewCollection **))a2->QueryService)(
                   a2,
                   &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
                   &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
                   &v69);
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v67,
         L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
         (const unsigned __int16 *)0xB9,
         v4,
         0LL) )
  {
    v63 = 0LL;
    Microsoft::WRL::ComPtr<IApplicationViewVisibilityDebouncedNotificationService>::InternalRelease((__int64 *)&v63);
    LODWORD(v67) = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, ApplicationViewManagerVisibilityDebouncer **))a2->QueryService)(
                     a2,
                     &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
                     &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
                     &v63);
    if ( !CRVPrivate::_VerifyCriticalResult(
            (CRVPrivate *)&v67,
            L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            (const unsigned __int16 *)0xBD,
            v5,
            0LL) )
    {
      v50 = (unsigned int)v67;
      if ( (int)v67 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xBD,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          (const char *)(unsigned int)v67);
      goto LABEL_45;
    }
    v62 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v62);
    LODWORD(v67) = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, TabletModeController **))a2->QueryService)(
                     a2,
                     &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                     &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                     &v62);
    v6 = 193;
    if ( !CRVPrivate::_VerifyCriticalResult(
            (CRVPrivate *)&v67,
            L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            (const unsigned __int16 *)0xC1,
            v7,
            0LL) )
      goto LABEL_70;
    v8 = *((_QWORD *)this + 10);
    v9 = *(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v8 + 32LL);
    if ( (char *)v9 == (char *)CVirtualDesktopLock::AcquireExclusive )
      CVirtualDesktopLock::AcquireExclusive(v8, v64);
    else
      v9(v8, v64);
    v10 = (CVirtualDesktopManager *)*((_QWORD *)this + 12);
    v11 = *(__int64 (__fastcall **)(CVirtualDesktopManager *__hidden, struct IApplicationViewCollection *))(*(_QWORD *)v10 + 152LL);
    if ( v11 == CVirtualDesktopManager::SetViewCollectionInternal )
      v12 = CVirtualDesktopManager::SetViewCollectionInternal(v10, v69);
    else
      v12 = v11(v10, v69);
    LODWORD(v67) = v12;
    v14 = 197;
    if ( !CRVPrivate::_VerifyCriticalResult(
            (CRVPrivate *)&v67,
            L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            (const unsigned __int16 *)0xC5,
            v13,
            0LL) )
      goto LABEL_57;
    v15 = (CVirtualDesktopForegroundPolicy *)*((_QWORD *)this + 11);
    v16 = *(__int64 (__fastcall **)(CVirtualDesktopForegroundPolicy *__hidden, struct IApplicationViewCollection *))(*(_QWORD *)v15 + 48LL);
    v17 = v16 == CVirtualDesktopForegroundPolicy::SetViewInterfaces
        ? CVirtualDesktopForegroundPolicy::SetViewInterfaces(v15, v69)
        : v16(v15, v69);
    LODWORD(v67) = v17;
    v14 = 198;
    if ( !CRVPrivate::_VerifyCriticalResult(
            (CRVPrivate *)&v67,
            L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            (const unsigned __int16 *)0xC6,
            v18,
            0LL) )
      goto LABEL_57;
    v19 = (VirtualDesktopsApi *)*((_QWORD *)this + 15);
    v20 = *(__int64 (__fastcall **)(VirtualDesktopsApi *__hidden, struct IApplicationViewCollection *))(*(_QWORD *)v19 + 24LL);
    v21 = v20 == VirtualDesktopsApi::SetViewInterfaces ? VirtualDesktopsApi::SetViewInterfaces(v19, v69) : v20(v19, v69);
    LODWORD(v67) = v21;
    v14 = 199;
    if ( !CRVPrivate::_VerifyCriticalResult(
            (CRVPrivate *)&v67,
            L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            (const unsigned __int16 *)0xC7,
            v22,
            0LL) )
      goto LABEL_57;
    v23 = (VirtualDesktopWindowMoveManager *)*((_QWORD *)this + 14);
    v24 = *(__int64 (__fastcall **)(VirtualDesktopWindowMoveManager *__hidden, struct IApplicationViewCollection *))(*(_QWORD *)v23 + 24LL);
    v25 = v24 == VirtualDesktopWindowMoveManager::SetViewInterfaces
        ? VirtualDesktopWindowMoveManager::SetViewInterfaces(v23, v69)
        : v24(v23, v69);
    LODWORD(v67) = v25;
    v14 = 200;
    if ( CRVPrivate::_VerifyCriticalResult(
           (CRVPrivate *)&v67,
           L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
           (const unsigned __int16 *)0xC8,
           v26,
           0LL)
      && ((v27 = (VirtualPinnedAppsHandler *)*((_QWORD *)this + 17)) == 0LL
       || ((v28 = *(__int64 (__fastcall **)(VirtualPinnedAppsHandler *__hidden, struct IApplicationViewCollection *))(*(_QWORD *)v27 + 72LL),
            v28 != VirtualPinnedAppsHandler::SetViewCollectionInternal)
         ? (v29 = v28(v27, v69))
         : (v29 = VirtualPinnedAppsHandler::SetViewCollectionInternal(v27, v69)),
           LODWORD(v67) = v29,
           v14 = 204,
           CRVPrivate::_VerifyCriticalResult(
             (CRVPrivate *)&v67,
             L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
             (const unsigned __int16 *)0xCC,
             v30,
             0LL))) )
    {
      v61 = 0LL;
      Microsoft::WRL::ComPtr<IApplicationViewChangeListener>::InternalRelease(&v61);
      LODWORD(v67) = CVirtualDesktopApplicationViewEventListener_CreateInstance(
                       *((struct IVirtualDesktopManagerPrivate **)this + 12),
                       *((struct IVirtualDesktopSwitchAnimator **)this + 13),
                       *((struct IVirtualDesktopForegroundPolicy **)this + 11),
                       *((struct IVirtualDesktopWindowMoveManager **)this + 14),
                       *((struct IVirtualDesktopPinnedAppsPrivate **)this + 17),
                       *((struct IVirtualDesktopLock **)this + 10),
                       v59,
                       (void **)&v61);
      v31 = 215;
      if ( CRVPrivate::_VerifyCriticalResult(
             (CRVPrivate *)&v67,
             L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
             (const unsigned __int16 *)0xD7,
             v32,
             0LL)
        && ((v33 = (unsigned int *)((char *)this + 152),
             v34 = *(__int64 (__fastcall **)(ApplicationViewManagerVisibilityDebouncer *, struct IApplicationViewChangeListener *, unsigned int *))(*(_QWORD *)v63 + 24LL),
             v34 != ApplicationViewManagerVisibilityDebouncer::RegisterForApplicationViewChanges)
          ? (v35 = v34(v63, v61, v33))
          : (v35 = ApplicationViewManagerVisibilityDebouncer::RegisterForApplicationViewChanges(v63, v61, v33)),
            LODWORD(v67) = v35,
            v31 = 218,
            CRVPrivate::_VerifyCriticalResult(
              (CRVPrivate *)&v67,
              L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
              (const unsigned __int16 *)0xDA,
              v36,
              0LL)) )
      {
        v60 = 0LL;
        Microsoft::WRL::ComPtr<ITabletModeChangeListener>::InternalRelease(&v60);
        LODWORD(v67) = VirtualDesktopTabletModeNotificationListener_CreateInstance(
                         *((struct IVirtualDesktopTabletModePolicy **)this + 16),
                         a2,
                         v37,
                         (void **)&v60);
        v38 = 224;
        if ( CRVPrivate::_VerifyCriticalResult(
               (CRVPrivate *)&v67,
               L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
               (const unsigned __int16 *)0xE0,
               v39,
               0LL) )
        {
          v40 = (unsigned int *)((char *)this + 156);
          v41 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, struct IUnknown *, unsigned int *))(*(_QWORD *)v62 + 72LL);
          v42 = v41 == TabletModeController::RegisterForTabletModeChanges
              ? TabletModeController::RegisterForTabletModeChanges((RTL_SRWLOCK *)v62, (struct IUnknown *)v60, v40)
              : v41((RTL_SRWLOCK *)v62, (struct IUnknown *)v60, v40);
          LODWORD(v67) = v42;
          v38 = 226;
          if ( CRVPrivate::_VerifyCriticalResult(
                 (CRVPrivate *)&v67,
                 L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                 (const unsigned __int16 *)0xE2,
                 v43,
                 0LL) )
          {
            Microsoft::WRL::ComPtr<ITabletModeChangeListener>::InternalRelease(&v60);
            Microsoft::WRL::ComPtr<IApplicationViewChangeListener>::InternalRelease(&v61);
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)v64);
            v44 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, enum _TABLETMODESTATE *))(*(_QWORD *)v62 + 24LL);
            if ( v44 == TabletModeController::GetMode )
              TabletModeController::GetMode((RTL_SRWLOCK *)v62, (enum _TABLETMODESTATE *)&v68);
            else
              v44((RTL_SRWLOCK *)v62, (enum _TABLETMODESTATE *)&v68);
            v45 = *((_QWORD *)this + 16);
            v46 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v45 + 32LL);
            if ( v46 == VirtualDesktopTabletModePolicy::TabletModeChanged )
              v47 = VirtualDesktopTabletModePolicy::TabletModeChanged(v45, v68, 0LL);
            else
              v47 = v46(v45, v68, 0LL);
            LODWORD(v67) = v47;
            v6 = 232;
            if ( CRVPrivate::_VerifyCriticalResult(
                   (CRVPrivate *)&v67,
                   L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                   (const unsigned __int16 *)0xE8,
                   v48,
                   0LL) )
            {
              if ( *((_QWORD *)this + 18) )
              {
                v60 = 0LL;
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v60);
                v49 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, struct ISwitchThumbnailDeviceManager **))a2->QueryService)(
                        a2,
                        &SID_SwitchThumbnailDeviceManager,
                        &GUID_00af9226_143e_415f_88ef_d9126949e967,
                        &v60);
                v50 = v49;
                if ( v49 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0xED,
                    (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                    (const char *)(unsigned int)v49);
                }
                else
                {
                  v61 = 0LL;
                  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v61);
                  v51 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, struct IImmersiveSettingsCache **))a2->QueryService)(
                          a2,
                          &SID_ImmersiveSettingsCache,
                          &GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7,
                          &v61);
                  v50 = v51;
                  if ( v51 < 0 )
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0xF0,
                      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                      (const char *)(unsigned int)v51);
                  }
                  else
                  {
                    v67 = 0LL;
                    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v67);
                    v52 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, struct IImmersiveMonitorManager **))a2->QueryService)(
                            a2,
                            &SID_IImmersiveMonitorService,
                            &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                            &v67);
                    v50 = v52;
                    if ( v52 < 0 )
                    {
                      v57 = (unsigned int)v52;
                      v58 = 243LL;
                    }
                    else
                    {
                      v53 = (VirtualDesktopGestureHandler *)*((_QWORD *)this + 18);
                      v54 = *(__int64 (__fastcall **)(VirtualDesktopGestureHandler *, struct ISwitchThumbnailDeviceManager *, struct IApplicationViewCollection *, struct IImmersiveSettingsCache *, struct IImmersiveMonitorManager *))(*(_QWORD *)v53 + 24LL);
                      if ( v54 == VirtualDesktopGestureHandler::DelayInitialize )
                        v55 = VirtualDesktopGestureHandler::DelayInitialize(v53, v60, v69, v61, v67);
                      else
                        v55 = v54(v53, v60, v69, v61, v67);
                      v50 = v55;
                      if ( v55 >= 0 )
                      {
                        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v67);
                        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v61);
                        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v60);
                        goto LABEL_43;
                      }
                      v57 = (unsigned int)v55;
                      v58 = 245LL;
                    }
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)v58,
                      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                      (const char *)v57);
                    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v67);
                  }
                  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v61);
                }
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v60);
                goto LABEL_44;
              }
LABEL_43:
              v50 = 0;
LABEL_44:
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v62);
LABEL_45:
              Microsoft::WRL::ComPtr<IApplicationViewVisibilityDebouncedNotificationService>::InternalRelease((__int64 *)&v63);
              goto LABEL_46;
            }
LABEL_70:
            v50 = (unsigned int)v67;
            if ( (int)v67 < 0 )
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v6,
                (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                (const char *)(unsigned int)v67);
            goto LABEL_44;
          }
        }
        v50 = (unsigned int)v67;
        if ( (int)v67 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v38,
            (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            (const char *)(unsigned int)v67);
        Microsoft::WRL::ComPtr<ITabletModeChangeListener>::InternalRelease(&v60);
      }
      else
      {
        v50 = (unsigned int)v67;
        if ( (int)v67 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v31,
            (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            (const char *)(unsigned int)v67);
      }
      Microsoft::WRL::ComPtr<IApplicationViewChangeListener>::InternalRelease(&v61);
    }
    else
    {
LABEL_57:
      v50 = (unsigned int)v67;
      if ( (int)v67 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v14,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          (const char *)(unsigned int)v67);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)v64);
    goto LABEL_44;
  }
  v50 = (unsigned int)v67;
  if ( (int)v67 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB9,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
      (const char *)(unsigned int)v67);
LABEL_46:
  Microsoft::WRL::ComPtr<IApplicationViewCollection>::InternalRelease((__int64 *)&v69);
  return v50;
}
