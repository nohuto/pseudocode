/*
 * XREFs of ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ @ 0x1801314C0
 * Callers:
 *     ??$MakeAndInitialize@VCVirtualDesktopComponent@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180179314 (--$MakeAndInitialize@VCVirtualDesktopComponent@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUn.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800687A4 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800CE8C0 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z @ 0x1800D7F48 (-ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CVirtualDesktopManager_CreateInstance@@YAJPEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopNotification@@PEAUIVirtualDesktopForegroundPolicy@@PEAUIVirtualDesktopPersistence@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x18014C3D0 (-CVirtualDesktopManager_CreateInstance@@YAJPEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVis.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18014CAA8 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?VirtualDesktopPersistence_CreateInstance@@YAJPEAUIVirtualDesktopRegistryHelpers@@AEBU_GUID@@PEAPEAX@Z @ 0x18017C90C (-VirtualDesktopPersistence_CreateInstance@@YAJPEAUIVirtualDesktopRegistryHelpers@@AEBU_GUID@@PEA.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopPersistence@@@WRL@Microsoft@@IEAAKXZ @ 0x18017CA80 (-InternalRelease@-$ComPtr@UIVirtualDesktopPersistence@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RestoreVirtualDesktopState@VirtualDesktopPersistence@@UEAAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopTabletModePolicy@@@Z @ 0x18017CB30 (-RestoreVirtualDesktopState@VirtualDesktopPersistence@@UEAAJW4_TABLETMODESTATE@@PEAUIVirtualDesk.c)
 *     ?CVirtualDesktopCollection_CreateInstance@@YAJPEAUIVirtualDesktopFactory@@PEAUIVirtualDesktopPersistence@@_NAEBU_GUID@@PEAPEAX@Z @ 0x18017CD24 (-CVirtualDesktopCollection_CreateInstance@@YAJPEAUIVirtualDesktopFactory@@PEAUIVirtualDesktopPer.c)
 *     ?CVirtualDesktopVisibilityPolicy_CreateInstance@@YAJPEAUIVirtualDesktopNotification@@AEBU_GUID@@PEAPEAX@Z @ 0x18017CEAC (-CVirtualDesktopVisibilityPolicy_CreateInstance@@YAJPEAUIVirtualDesktopNotification@@AEBU_GUID@@.c)
 *     ?CVirtualDesktopFactory_CreateInstance@@YAJPEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x18017CF5C (-CVirtualDesktopFactory_CreateInstance@@YAJPEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesk.c)
 *     ?VirtualDesktopSwitchAnimator_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopAnimationSyncNotificationServicePrivate@@AEBU_GUID@@PEAPEAX@Z @ 0x18017D018 (-VirtualDesktopSwitchAnimator_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtual.c)
 *     ?VirtualDesktopsApi_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopWindowMoveManager@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x18017D0D4 (-VirtualDesktopsApi_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopCol.c)
 *     ?VirtualDesktopTabletModePolicy_CreateInstance@@YAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x18017D9D0 (-VirtualDesktopTabletModePolicy_CreateInstance@@YAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopCollec.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopAnimationSyncNotificationServicePrivate@@@WRL@Microsoft@@IEAAKXZ @ 0x18017DCD0 (-InternalRelease@-$ComPtr@UIVirtualDesktopAnimationSyncNotificationServicePrivate@@@WRL@Microsof.c)
 *     ?VirtualDesktopAnimationSyncNotifications_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z @ 0x18017DD90 (-VirtualDesktopAnimationSyncNotifications_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@IEAAKXZ @ 0x18017E0D4 (-InternalRelease@-$ComPtr@UIVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18017E1EC (-InternalRelease@-$ComPtr@UIVirtualDesktopCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopHotkeyHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x18017E2F8 (-InternalRelease@-$ComPtr@UIVirtualDesktopHotkeyHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CVirtualDesktopHotkeyHandler_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopSwitchAnimator@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x18017E3A0 (-CVirtualDesktopHotkeyHandler_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtual.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18017E45C (-InternalRelease@-$ComPtr@UIVirtualDesktopFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?VirtualDesktopGestureHandler_CreateInstance@@YAJPEAUIVirtualDesktopManagerInternal@@AEBU_GUID@@PEAPEAX@Z @ 0x180192BF4 (-VirtualDesktopGestureHandler_CreateInstance@@YAJPEAUIVirtualDesktopManagerInternal@@AEBU_GUID@@.c)
 *     ??$wnf_query_nothrow@W4_TABLETMODESTATE@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAW4_TABLETMODESTATE@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x1801950D8 (--$wnf_query_nothrow@W4_TABLETMODESTATE@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAW4_TABLETMODESTAT.c)
 *     ?VirtualDesktopRegistryHelpers_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1801960BC (-VirtualDesktopRegistryHelpers_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopRegistryHelpers@@@WRL@Microsoft@@IEAAKXZ @ 0x180196208 (-InternalRelease@-$ComPtr@UIVirtualDesktopRegistryHelpers@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CVirtualDesktopDefaultForegroundHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180196F68 (-CVirtualDesktopDefaultForegroundHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopDefaultForegroundHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x1801970B8 (-InternalRelease@-$ComPtr@UIVirtualDesktopDefaultForegroundHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?VirtualDesktopWindowMoveManager_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVisibilityPolicy@@AEBU_GUID@@PEAPEAX@Z @ 0x180197750 (-VirtualDesktopWindowMoveManager_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirt.c)
 *     ?CVirtualDesktopNotifications_CreateInstance@@YAJKPEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x18019B8C4 (-CVirtualDesktopNotifications_CreateInstance@@YAJKPEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CVirtualDesktopForegroundPolicy_CreateInstance@@YAJPEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopDefaultForegroundHandler@@AEBU_GUID@@PEAPEAX@Z @ 0x18019CFFC (-CVirtualDesktopForegroundPolicy_CreateInstance@@YAJPEAUIVirtualDesktopCollection@@PEAUIVirtualD.c)
 *     ?VirtualDesktopPinnedAppsHandler_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopRegistryHelpers@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x18019E070 (-VirtualDesktopPinnedAppsHandler_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirt.c)
 *     ?CVirtualDesktopLock_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18019ECD8 (-CVirtualDesktopLock_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     GetThreadUILanguage_0 @ 0x1801CEAD2 (GetThreadUILanguage_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CVirtualDesktopComponent::RuntimeClassInitialize(CVirtualDesktopComponent *this)
{
  void **v2; // rsi
  const struct _GUID *v3; // rcx
  __int64 v4; // r9
  signed __int32 v5; // r15d
  const struct _GUID *v6; // r8
  __int64 v7; // r9
  const struct _GUID *v8; // rdx
  __int64 v9; // r9
  const struct _GUID *v10; // r8
  __int64 v11; // r9
  const struct _GUID *v12; // rcx
  __int64 v13; // r9
  const struct _GUID *v14; // rdx
  __int64 v15; // r9
  LANGID ThreadUILanguage_0; // ax
  bool v17; // bl
  const struct _GUID *v18; // r9
  __int64 v19; // r9
  const struct _GUID *v20; // rcx
  unsigned int v21; // r14d
  __int64 v22; // r9
  const struct _GUID *v23; // r9
  struct IVirtualDesktopForegroundPolicy **v24; // r14
  __int64 v25; // rcx
  __int64 v26; // r9
  struct IVirtualDesktopManagerPrivate **v27; // rbx
  __int64 v28; // rcx
  __int64 v29; // r9
  __int64 v30; // rcx
  __int64 v31; // r9
  __int64 v32; // rcx
  struct _GUID **v33; // r12
  __int64 v34; // rdx
  __int64 v35; // r9
  __int64 (__fastcall *v36)(struct IVirtualDesktopPersistence *, _QWORD, struct IVirtualDesktopManagerPrivate *, struct IVirtualDesktopCollection *, struct _GUID *); // rax
  struct IVirtualDesktopManagerPrivate *v37; // r8
  int v38; // eax
  __int64 v39; // r9
  const struct _GUID *v40; // rdx
  __int64 v41; // r9
  const struct _GUID *v42; // r8
  struct IVirtualDesktopSwitchAnimator **v43; // r14
  __int64 v44; // rcx
  __int64 v45; // r9
  const struct _GUID *v46; // r9
  unsigned int v47; // r14d
  __int64 v48; // r9
  const struct _GUID *v49; // r9
  struct IVirtualDesktopWindowMoveManager **v50; // r14
  __int64 v51; // rcx
  __int64 v52; // r9
  __int64 *v53; // r15
  __int64 v54; // rcx
  __int64 v55; // r9
  __int64 v56; // r9
  __int64 v57; // r8
  __int64 *v58; // r14
  __int64 v59; // rcx
  __int64 v60; // r9
  __int64 v61; // r9
  __int64 v62; // r8
  const struct _GUID *v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // r9
  __int64 v66; // r9
  unsigned int v67; // ebx
  __int64 v69; // rdx
  __int64 v70; // rdx
  __int64 v71; // rdx
  struct _GUID *v72; // [rsp+28h] [rbp-E0h]
  struct _GUID *v73; // [rsp+28h] [rbp-E0h]
  struct _GUID *v74; // [rsp+30h] [rbp-D8h]
  void **v75; // [rsp+38h] [rbp-D0h]
  char v76; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v77; // [rsp+4Ch] [rbp-BCh] BYREF
  struct IVirtualDesktopCollection *v78; // [rsp+50h] [rbp-B8h] BYREF
  struct IVirtualDesktopVisibilityPolicy *v79; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v80; // [rsp+60h] [rbp-A8h] BYREF
  struct IVirtualDesktopPersistence *v81; // [rsp+68h] [rbp-A0h] BYREF
  struct IVirtualDesktopNotification *v82; // [rsp+70h] [rbp-98h] BYREF
  int v83; // [rsp+78h] [rbp-90h] BYREF
  int v84; // [rsp+7Ch] [rbp-8Ch] BYREF
  int v85; // [rsp+80h] [rbp-88h] BYREF
  int v86; // [rsp+84h] [rbp-84h] BYREF
  int v87; // [rsp+88h] [rbp-80h] BYREF
  unsigned int v88; // [rsp+8Ch] [rbp-7Ch] BYREF
  unsigned int v89; // [rsp+90h] [rbp-78h] BYREF
  unsigned int v90; // [rsp+94h] [rbp-74h] BYREF
  int v91; // [rsp+98h] [rbp-70h] BYREF
  int v92; // [rsp+9Ch] [rbp-6Ch] BYREF
  int v93; // [rsp+A0h] [rbp-68h] BYREF
  int v94; // [rsp+A4h] [rbp-64h] BYREF
  unsigned int v95; // [rsp+A8h] [rbp-60h] BYREF
  unsigned int v96; // [rsp+ACh] [rbp-5Ch] BYREF
  int v97; // [rsp+B0h] [rbp-58h] BYREF
  unsigned int v98; // [rsp+B4h] [rbp-54h] BYREF
  int v99; // [rsp+B8h] [rbp-50h] BYREF
  int v100; // [rsp+BCh] [rbp-4Ch] BYREF
  int Instance; // [rsp+C0h] [rbp-48h] BYREF
  int v102; // [rsp+C4h] [rbp-44h] BYREF
  int v103; // [rsp+C8h] [rbp-40h] BYREF
  int v104; // [rsp+CCh] [rbp-3Ch] BYREF
  struct IVirtualDesktopAnimationSyncNotificationServicePrivate *v105; // [rsp+D0h] [rbp-38h] BYREF
  struct IVirtualDesktopRegistryHelpers *v106; // [rsp+D8h] [rbp-30h] BYREF
  void *v107; // [rsp+E0h] [rbp-28h] BYREF
  struct IVirtualDesktopDefaultForegroundHandler *v108; // [rsp+E8h] [rbp-20h] BYREF
  struct IVirtualDesktopFactory *v109[2]; // [rsp+F0h] [rbp-18h] BYREF
  __int128 v110; // [rsp+100h] [rbp-8h] BYREF
  __int64 v111; // [rsp+110h] [rbp+8h]
  __int64 v112; // [rsp+118h] [rbp+10h]
  __int128 v113; // [rsp+120h] [rbp+18h] BYREF
  __int64 v114; // [rsp+130h] [rbp+28h]
  __int64 v115; // [rsp+138h] [rbp+30h]
  __int128 v116; // [rsp+148h] [rbp+40h] BYREF
  struct IVirtualDesktopManagerPrivate *v117; // [rsp+158h] [rbp+50h]
  __int64 v118; // [rsp+160h] [rbp+58h]
  __int128 v119; // [rsp+168h] [rbp+60h]
  void *v120; // [rsp+178h] [rbp+70h]
  __int64 v121; // [rsp+180h] [rbp+78h]
  __int128 v122; // [rsp+188h] [rbp+80h]
  struct IVirtualDesktopNotification *v123; // [rsp+198h] [rbp+90h]
  __int64 v124; // [rsp+1A0h] [rbp+98h]
  GUID v125; // [rsp+1A8h] [rbp+A0h]
  __int64 v126; // [rsp+1B8h] [rbp+B0h]
  __int64 v127; // [rsp+1C0h] [rbp+B8h]
  __int128 v128; // [rsp+1C8h] [rbp+C0h]
  struct IVirtualDesktopAnimationSyncNotificationServicePrivate *v129; // [rsp+1D8h] [rbp+D0h]
  __int64 v130; // [rsp+1E0h] [rbp+D8h]
  __int128 v131; // [rsp+1E8h] [rbp+E0h]
  struct _GUID *v132; // [rsp+1F8h] [rbp+F0h]
  __int64 v133; // [rsp+200h] [rbp+F8h]
  wil::details::in1diag3 *retaddr; // [rsp+240h] [rbp+138h]

  v109[1] = (struct IVirtualDesktopFactory *)-2LL;
  v2 = (void **)((char *)this + 112);
  v3 = (const struct _GUID *)*((_QWORD *)this + 14);
  if ( v3 )
  {
    *v2 = 0LL;
    (*(void (__fastcall **)(const struct _GUID *))(*(_QWORD *)&v3->Data1 + 16LL))(v3);
  }
  Instance = CVirtualDesktopLock_CreateInstance(v3, v2);
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&Instance,
         L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
         (const unsigned __int16 *)0x2E,
         v4,
         0LL) )
  {
    v5 = _InterlockedExchangeAdd(
           (volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext,
           1u);
    v82 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v82);
    v102 = CVirtualDesktopNotifications_CreateInstance(v5 + 1, (struct IVirtualDesktopLock *)*v2, v6, (void **)&v82);
    if ( !CRVPrivate::_VerifyCriticalResult(
            (CRVPrivate *)&v102,
            L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            (const unsigned __int16 *)0x34,
            v7,
            0LL) )
    {
      v67 = v102;
      if ( v102 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x34,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          (const char *)(unsigned int)v102);
      goto LABEL_53;
    }
    v79 = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopVisibilityPolicy>::InternalRelease(&v79);
    v103 = CVirtualDesktopVisibilityPolicy_CreateInstance(v82, v8, (void **)&v79);
    if ( !CRVPrivate::_VerifyCriticalResult(
            (CRVPrivate *)&v103,
            L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            (const unsigned __int16 *)0x38,
            v9,
            0LL) )
    {
      v67 = v103;
      if ( v103 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x38,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          (const char *)(unsigned int)v103);
      goto LABEL_52;
    }
    v109[0] = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopFactory>::InternalRelease(v109);
    v104 = CVirtualDesktopFactory_CreateInstance(v79, (struct IVirtualDesktopLock *)*v2, v10, (void **)v109);
    if ( !CRVPrivate::_VerifyCriticalResult(
            (CRVPrivate *)&v104,
            L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            (const unsigned __int16 *)0x3C,
            v11,
            0LL) )
    {
      v67 = v104;
      if ( v104 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3C,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          (const char *)(unsigned int)v104);
      goto LABEL_51;
    }
    v106 = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopRegistryHelpers>::InternalRelease(&v106);
    v83 = VirtualDesktopRegistryHelpers_CreateInstance(v12, (void **)&v106);
    if ( !CRVPrivate::_VerifyCriticalResult(
            (CRVPrivate *)&v83,
            L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            (const unsigned __int16 *)0x40,
            v13,
            0LL) )
    {
      v67 = v83;
      if ( v83 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x40,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          (const char *)(unsigned int)v83);
      goto LABEL_50;
    }
    v81 = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopPersistence>::InternalRelease(&v81);
    v84 = VirtualDesktopPersistence_CreateInstance(v106, v14, (void **)&v81);
    if ( !CRVPrivate::_VerifyCriticalResult(
            (CRVPrivate *)&v84,
            L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            (const unsigned __int16 *)0x44,
            v15,
            0LL) )
    {
      v67 = v84;
      if ( v84 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x44,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          (const char *)(unsigned int)v84);
      goto LABEL_49;
    }
    v78 = 0LL;
    ThreadUILanguage_0 = GetThreadUILanguage_0();
    v17 = (unsigned int)IsBiDiLocale(ThreadUILanguage_0) != 0;
    Microsoft::WRL::ComPtr<IVirtualDesktopCollection>::InternalRelease(&v78);
    v85 = CVirtualDesktopCollection_CreateInstance(v109[0], v81, v17, v18, (void **)&v78);
    if ( !CRVPrivate::_VerifyCriticalResult(
            (CRVPrivate *)&v85,
            L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            (const unsigned __int16 *)0x48,
            v19,
            0LL) )
    {
      v67 = v85;
      if ( v85 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x48,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          (const char *)(unsigned int)v85);
      goto LABEL_48;
    }
    v108 = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopDefaultForegroundHandler>::InternalRelease(&v108);
    v86 = CVirtualDesktopDefaultForegroundHandler_CreateInstance(v20, (void **)&v108);
    v21 = 76;
    if ( CRVPrivate::_VerifyCriticalResult(
           (CRVPrivate *)&v86,
           L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
           (const unsigned __int16 *)0x4C,
           v22,
           0LL) )
    {
      v24 = (struct IVirtualDesktopForegroundPolicy **)((char *)this + 120);
      v25 = *((_QWORD *)this + 15);
      if ( v25 )
      {
        *v24 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
      }
      v87 = CVirtualDesktopForegroundPolicy_CreateInstance(v78, v79, v108, v23, (void **)this + 15);
      if ( !CRVPrivate::_VerifyCriticalResult(
              (CRVPrivate *)&v87,
              L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
              (const unsigned __int16 *)0x52,
              v26,
              0LL) )
      {
        v67 = v87;
        if ( v87 >= 0 )
          goto LABEL_47;
        v69 = 82LL;
LABEL_79:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v69,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          (const char *)v67);
        goto LABEL_47;
      }
      v27 = (struct IVirtualDesktopManagerPrivate **)((char *)this + 128);
      v28 = *((_QWORD *)this + 16);
      if ( v28 )
      {
        *v27 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
      }
      v88 = CVirtualDesktopManager_CreateInstance(
              v78,
              v79,
              v82,
              *v24,
              v81,
              (struct IVirtualDesktopLock *)*v2,
              (const struct _GUID *)v75,
              (void **)this + 16);
      v21 = 91;
      if ( CRVPrivate::_VerifyCriticalResult(
             (CRVPrivate *)&v88,
             L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
             (const unsigned __int16 *)0x5B,
             v29,
             0LL) )
      {
        v89 = wil::wnf_query_nothrow<enum _TABLETMODESTATE>(v30, &v76, &v77);
        v21 = 95;
        if ( CRVPrivate::_VerifyCriticalResult(
               (CRVPrivate *)&v89,
               L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
               (const unsigned __int16 *)0x5F,
               v31,
               0LL) )
        {
          v32 = v76 != 0 ? v77 : 0;
          v77 &= -(v76 != 0);
          v33 = (struct _GUID **)((char *)this + 160);
          v34 = *((_QWORD *)this + 20);
          if ( v34 )
          {
            *v33 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
            v32 = v77;
          }
          v90 = VirtualDesktopTabletModePolicy_CreateInstance(v32, v78, *v27, v79, *v2);
          v21 = 108;
          if ( CRVPrivate::_VerifyCriticalResult(
                 (CRVPrivate *)&v90,
                 L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                 (const unsigned __int16 *)0x6C,
                 v35,
                 0LL) )
          {
            v36 = *(__int64 (__fastcall **)(struct IVirtualDesktopPersistence *, _QWORD, struct IVirtualDesktopManagerPrivate *, struct IVirtualDesktopCollection *, struct _GUID *))(*(_QWORD *)v81 + 40LL);
            v72 = *v33;
            v37 = *v27;
            if ( (char *)v36 == (char *)VirtualDesktopPersistence::RestoreVirtualDesktopState )
              v38 = VirtualDesktopPersistence::RestoreVirtualDesktopState(v81, v77, v37, v78, v72);
            else
              v38 = v36(v81, v77, v37, v78, v72);
            LODWORD(v80) = v38;
            v21 = 112;
            if ( CRVPrivate::_VerifyCriticalResult(
                   (CRVPrivate *)&v80,
                   L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                   (const unsigned __int16 *)0x70,
                   v39,
                   0LL) )
            {
              v105 = 0LL;
              Microsoft::WRL::ComPtr<IVirtualDesktopAnimationSyncNotificationServicePrivate>::InternalRelease(&v105);
              v91 = VirtualDesktopAnimationSyncNotifications_CreateInstance(v5 + 1, v40, (void **)&v105);
              if ( CRVPrivate::_VerifyCriticalResult(
                     (CRVPrivate *)&v91,
                     L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                     (const unsigned __int16 *)0x75,
                     v41,
                     0LL) )
              {
                v43 = (struct IVirtualDesktopSwitchAnimator **)((char *)this + 136);
                v44 = *((_QWORD *)this + 17);
                if ( v44 )
                {
                  *v43 = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
                }
                v92 = VirtualDesktopSwitchAnimator_CreateInstance(*v27, v105, v42, (void **)this + 17);
                if ( CRVPrivate::_VerifyCriticalResult(
                       (CRVPrivate *)&v92,
                       L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                       (const unsigned __int16 *)0x7A,
                       v45,
                       0LL) )
                {
                  v107 = 0LL;
                  Microsoft::WRL::ComPtr<IVirtualDesktopHotkeyHandler>::InternalRelease(&v107);
                  v93 = CVirtualDesktopHotkeyHandler_CreateInstance(
                          *v27,
                          *v43,
                          (struct IVirtualDesktopLock *)*v2,
                          v46,
                          &v107);
                  v47 = 129;
                  if ( CRVPrivate::_VerifyCriticalResult(
                         (CRVPrivate *)&v93,
                         L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                         (const unsigned __int16 *)0x81,
                         v48,
                         0LL) )
                  {
                    v50 = (struct IVirtualDesktopWindowMoveManager **)((char *)this + 144);
                    v51 = *((_QWORD *)this + 18);
                    if ( v51 )
                    {
                      *v50 = 0LL;
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
                    }
                    v94 = VirtualDesktopWindowMoveManager_CreateInstance(*v27, v78, v79, v49, (void **)this + 18);
                    if ( !CRVPrivate::_VerifyCriticalResult(
                            (CRVPrivate *)&v94,
                            L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                            (const unsigned __int16 *)0x87,
                            v52,
                            0LL) )
                    {
                      v67 = v94;
                      if ( v94 >= 0 )
                        goto LABEL_45;
                      v71 = 135LL;
                      goto LABEL_98;
                    }
                    v53 = (__int64 *)((char *)this + 152);
                    v54 = *((_QWORD *)this + 19);
                    if ( v54 )
                    {
                      *v53 = 0LL;
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
                    }
                    v95 = VirtualDesktopsApi_CreateInstance(
                            *v27,
                            v78,
                            v79,
                            *v50,
                            (struct IVirtualDesktopLock *)*v2,
                            v74,
                            (void **)this + 19);
                    v47 = 143;
                    if ( CRVPrivate::_VerifyCriticalResult(
                           (CRVPrivate *)&v95,
                           L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                           (const unsigned __int16 *)0x8F,
                           v55,
                           0LL) )
                    {
                      v116 = *(_OWORD *)&SID_VirtualDesktopManager.Revision;
                      v117 = *v27;
                      v118 = 0LL;
                      v119 = *(_OWORD *)&SID_VirtualDesktopHotkeyHandler.Revision;
                      v120 = v107;
                      v121 = 0LL;
                      v122 = *(_OWORD *)&SID_VirtualDesktopNotificationService.Revision;
                      v123 = v82;
                      v124 = 0LL;
                      v125 = IID_IVirtualDesktopManager;
                      v126 = *v53;
                      v127 = 0LL;
                      v128 = *(_OWORD *)&SID_VirtualDesktopAnimationSyncNotificationService.Revision;
                      v129 = v105;
                      v130 = 0LL;
                      v131 = *(_OWORD *)&SID_VirtualDesktopTabletModePolicyService.Revision;
                      v132 = *v33;
                      v133 = 0LL;
                      v96 = CImmersiveShellComponent::RegisterServiceInformation(
                              (CVirtualDesktopComponent *)((char *)this + 32),
                              (const struct CImmersiveShellComponent::ISC_SERVICE *)&v116,
                              6u);
                      v47 = 154;
                      if ( CRVPrivate::_VerifyCriticalResult(
                             (CRVPrivate *)&v96,
                             L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                             (const unsigned __int16 *)0x9A,
                             v56,
                             0LL) )
                      {
                        LOBYTE(v57) = 1;
                        wil::details::ReportUsageToService(
                          5382719LL,
                          (__int64)&`wil::Feature<__WilFeatureTraits_Feature_PinWindowsToAllVirtualDesktops>::GetFeaturePropertyCache'::`2'::data,
                          v57,
                          3);
                        v58 = (__int64 *)((char *)this + 168);
                        v59 = *((_QWORD *)this + 21);
                        if ( v59 )
                        {
                          *v58 = 0LL;
                          (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 16LL))(v59);
                        }
                        v97 = VirtualDesktopPinnedAppsHandler_CreateInstance(
                                *v27,
                                v106,
                                v79,
                                (struct IVirtualDesktopLock *)*v2,
                                v73,
                                (void **)this + 21);
                        if ( !CRVPrivate::_VerifyCriticalResult(
                                (CRVPrivate *)&v97,
                                L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                                (const unsigned __int16 *)0xA3,
                                v60,
                                0LL) )
                        {
                          v67 = v97;
                          if ( v97 >= 0 )
                            goto LABEL_45;
                          v71 = 163LL;
                          goto LABEL_98;
                        }
                        v110 = *(_OWORD *)&SID_VirtualDesktopPinnedApps.Revision;
                        v111 = *v58;
                        v112 = 0LL;
                        v98 = CImmersiveShellComponent::RegisterServiceInformation(
                                (CVirtualDesktopComponent *)((char *)this + 32),
                                (const struct CImmersiveShellComponent::ISC_SERVICE *)&v110,
                                1u);
                        v47 = 166;
                        if ( CRVPrivate::_VerifyCriticalResult(
                               (CRVPrivate *)&v98,
                               L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                               (const unsigned __int16 *)0xA6,
                               v61,
                               0LL) )
                        {
                          LOBYTE(v62) = 1;
                          wil::details::ReportUsageToService(
                            6668147LL,
                            (__int64)&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopsPTPGesture>::GetFeaturePropertyCache'::`2'::data,
                            v62,
                            3);
                          v64 = *((_QWORD *)this + 22);
                          if ( v64 )
                          {
                            *((_QWORD *)this + 22) = 0LL;
                            (*(void (__fastcall **)(__int64))(*(_QWORD *)v64 + 16LL))(v64);
                          }
                          v99 = VirtualDesktopGestureHandler_CreateInstance(*v27, v63, (void **)this + 22);
                          v47 = 171;
                          if ( CRVPrivate::_VerifyCriticalResult(
                                 (CRVPrivate *)&v99,
                                 L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                                 (const unsigned __int16 *)0xAB,
                                 v65,
                                 0LL) )
                          {
                            v113 = *(_OWORD *)&SID_VirtualDesktopGestureHandler.Revision;
                            v114 = *((_QWORD *)this + 22);
                            v115 = 0LL;
                            v100 = CImmersiveShellComponent::RegisterServiceInformation(
                                     (CVirtualDesktopComponent *)((char *)this + 32),
                                     (const struct CImmersiveShellComponent::ISC_SERVICE *)&v113,
                                     1u);
                            if ( CRVPrivate::_VerifyCriticalResult(
                                   (CRVPrivate *)&v100,
                                   L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                                   (const unsigned __int16 *)0xAE,
                                   v66,
                                   0LL) )
                            {
                              v67 = 0;
LABEL_45:
                              Microsoft::WRL::ComPtr<IVirtualDesktopHotkeyHandler>::InternalRelease(&v107);
LABEL_46:
                              Microsoft::WRL::ComPtr<IVirtualDesktopAnimationSyncNotificationServicePrivate>::InternalRelease(&v105);
LABEL_47:
                              Microsoft::WRL::ComPtr<IVirtualDesktopDefaultForegroundHandler>::InternalRelease(&v108);
LABEL_48:
                              Microsoft::WRL::ComPtr<IVirtualDesktopCollection>::InternalRelease(&v78);
LABEL_49:
                              Microsoft::WRL::ComPtr<IVirtualDesktopPersistence>::InternalRelease(&v81);
LABEL_50:
                              Microsoft::WRL::ComPtr<IVirtualDesktopRegistryHelpers>::InternalRelease(&v106);
LABEL_51:
                              Microsoft::WRL::ComPtr<IVirtualDesktopFactory>::InternalRelease(v109);
LABEL_52:
                              Microsoft::WRL::ComPtr<IVirtualDesktopVisibilityPolicy>::InternalRelease(&v79);
LABEL_53:
                              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v82);
                              return v67;
                            }
                            v67 = v100;
                            if ( v100 >= 0 )
                              goto LABEL_45;
                            v71 = 174LL;
LABEL_98:
                            wil::details::in1diag3::Return_Hr(
                              retaddr,
                              (void *)v71,
                              (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                              (const char *)v67);
                            goto LABEL_45;
                          }
                          v67 = v99;
                        }
                        else
                        {
                          v67 = v98;
                        }
                      }
                      else
                      {
                        v67 = v96;
                      }
                    }
                    else
                    {
                      v67 = v95;
                    }
                  }
                  else
                  {
                    v67 = v93;
                  }
                  if ( (v67 & 0x80000000) == 0 )
                    goto LABEL_45;
                  v71 = v47;
                  goto LABEL_98;
                }
                v67 = v92;
                if ( v92 >= 0 )
                  goto LABEL_46;
                v70 = 122LL;
              }
              else
              {
                v67 = v91;
                if ( v91 >= 0 )
                  goto LABEL_46;
                v70 = 117LL;
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v70,
                (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                (const char *)v67);
              goto LABEL_46;
            }
            v67 = v80;
          }
          else
          {
            v67 = v90;
          }
        }
        else
        {
          v67 = v89;
        }
      }
      else
      {
        v67 = v88;
      }
    }
    else
    {
      v67 = v86;
    }
    if ( (v67 & 0x80000000) == 0 )
      goto LABEL_47;
    v69 = v21;
    goto LABEL_79;
  }
  v67 = Instance;
  if ( Instance < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2E,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
      (const char *)(unsigned int)Instance);
  return v67;
}
