/*
 * XREFs of ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ @ 0x180078590
 * Callers:
 *     ??$MakeAndInitialize@VCVirtualDesktopComponent@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180097A2C (--$MakeAndInitialize@VCVirtualDesktopComponent@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUn.c)
 * Callees:
 *     ?VirtualDesktopPinnedAppsHandler_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopRegistryHelpers@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x1800369B0 (-VirtualDesktopPinnedAppsHandler_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirt.c)
 *     ?VirtualDesktopRegistryHelpers_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180036B28 (-VirtualDesktopRegistryHelpers_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?VirtualDesktopPersistence_CreateInstance@@YAJPEAUIVirtualDesktopRegistryHelpers@@AEBU_GUID@@PEAPEAX@Z @ 0x180036C68 (-VirtualDesktopPersistence_CreateInstance@@YAJPEAUIVirtualDesktopRegistryHelpers@@AEBU_GUID@@PEA.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopPersistence@@@WRL@Microsoft@@IEAAKXZ @ 0x180036DC8 (-InternalRelease@-$ComPtr@UIVirtualDesktopPersistence@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RestoreVirtualDesktopState@VirtualDesktopPersistence@@UEAAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopTabletModePolicy@@@Z @ 0x180036ED0 (-RestoreVirtualDesktopState@VirtualDesktopPersistence@@UEAAJW4_TABLETMODESTATE@@PEAUIVirtualDesk.c)
 *     ?VirtualDesktopTabletModePolicy_CreateInstance@@YAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x1800373D8 (-VirtualDesktopTabletModePolicy_CreateInstance@@YAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopCollec.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopRegistryHelpers@@@WRL@Microsoft@@IEAAKXZ @ 0x180038E98 (-InternalRelease@-$ComPtr@UIVirtualDesktopRegistryHelpers@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_PinWindowsToAllVirtualDesktops@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180039630 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_PinWindowsToAllVirtualDesktops@@@wil.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_VirtualDesktopsPTPGesture@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180039E40 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_VirtualDesktopsPTPGesture@@@wil@@CAX.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x180076818 (-InternalRelease@-$ComPtr@UIVirtualDesktopFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@IEAAKXZ @ 0x180076868 (-InternalRelease@-$ComPtr@UIVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x180076964 (-InternalRelease@-$ComPtr@UIVirtualDesktopCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?VirtualDesktopAcessibility_CreateInstance@@YAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopNotificationServicePrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x180076AEC (-VirtualDesktopAcessibility_CreateInstance@@YAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopNotificati.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@IEAAKXZ @ 0x180076BD8 (-InternalRelease@-$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCVirtualDesktopNotificationsDerived@@@WRL@Microsoft@@IEAAKXZ @ 0x180076D84 (-InternalRelease@-$ComPtr@VCVirtualDesktopNotificationsDerived@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopAnimationSyncNotificationServicePrivate@@@WRL@Microsoft@@IEAAKXZ @ 0x1800777A8 (-InternalRelease@-$ComPtr@UIVirtualDesktopAnimationSyncNotificationServicePrivate@@@WRL@Microsof.c)
 *     ?CVirtualDesktopManager_CreateInstance@@YAJPEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopNotification@@PEAUIVirtualDesktopForegroundPolicy@@PEAUIVirtualDesktopPersistence@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x1800795BC (-CVirtualDesktopManager_CreateInstance@@YAJPEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVis.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800799D0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?VirtualDesktopGestureHandler_CreateInstance@@YAJPEAUIVirtualDesktopManagerInternal@@AEBU_GUID@@PEAPEAX@Z @ 0x180099378 (-VirtualDesktopGestureHandler_CreateInstance@@YAJPEAUIVirtualDesktopManagerInternal@@AEBU_GUID@@.c)
 *     ?InternalRelease@?$ComPtr@VVirtualDesktopTabletModeNotificationListener@@@WRL@Microsoft@@IEAAKXZ @ 0x180099DC4 (-InternalRelease@-$ComPtr@VVirtualDesktopTabletModeNotificationListener@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$wnf_query_nothrow@W4_TABLETMODESTATE@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAW4_TABLETMODESTATE@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x1800A4F60 (--$wnf_query_nothrow@W4_TABLETMODESTATE@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAW4_TABLETMODESTAT.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800A9DE8 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800B6954 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?CVirtualDesktopFactory_CreateInstance@@YAJPEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BAB44 (-CVirtualDesktopFactory_CreateInstance@@YAJPEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesk.c)
 *     ?CVirtualDesktopHotkeyHandler_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopSwitchAnimator@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BB3C4 (-CVirtualDesktopHotkeyHandler_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtual.c)
 *     ?VirtualDesktopsApi_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopWindowMoveManager@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BBAE8 (-VirtualDesktopsApi_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopCol.c)
 *     ?VirtualDesktopSwitchAnimator_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopAnimationSyncNotificationServicePrivate@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BCA24 (-VirtualDesktopSwitchAnimator_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtual.c)
 *     ?VirtualDesktopWindowMoveManager_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVisibilityPolicy@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BCC94 (-VirtualDesktopWindowMoveManager_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirt.c)
 *     ?CVirtualDesktopForegroundPolicy_CreateInstance@@YAJPEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopDefaultForegroundHandler@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BD6E8 (-CVirtualDesktopForegroundPolicy_CreateInstance@@YAJPEAUIVirtualDesktopCollection@@PEAUIVirtualD.c)
 *     ?VirtualDesktopAnimationSyncNotifications_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z @ 0x1800BE354 (-VirtualDesktopAnimationSyncNotifications_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CVirtualDesktopCollection_CreateInstance@@YAJPEAUIVirtualDesktopFactory@@PEAUIVirtualDesktopPersistence@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1800BE874 (-CVirtualDesktopCollection_CreateInstance@@YAJPEAUIVirtualDesktopFactory@@PEAUIVirtualDesktopPer.c)
 *     ?CVirtualDesktopNotifications_CreateInstance@@YAJKPEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BEAA0 (-CVirtualDesktopNotifications_CreateInstance@@YAJKPEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CVirtualDesktopDefaultForegroundHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BEC4C (-CVirtualDesktopDefaultForegroundHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CVirtualDesktopLock_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C2464 (-CVirtualDesktopLock_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CVirtualDesktopVisibilityPolicy_CreateInstance@@YAJPEAUIVirtualDesktopNotification@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C88B8 (-CVirtualDesktopVisibilityPolicy_CreateInstance@@YAJPEAUIVirtualDesktopNotification@@AEBU_GUID@@.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     GetThreadUILanguage_0 @ 0x180121420 (GetThreadUILanguage_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CVirtualDesktopComponent::RuntimeClassInitialize(CVirtualDesktopComponent *this)
{
  Microsoft::WRL::ComPtr<IVirtualDesktopLock> *p_spLock; // rsi
  IVirtualDesktopLock *ptr; // rcx
  CCriticalFailureHandler *v4; // r9
  signed __int32 v5; // r15d
  const _GUID *v6; // r8
  CCriticalFailureHandler *v7; // r9
  const _GUID *v8; // rdx
  CCriticalFailureHandler *v9; // r9
  const _GUID *v10; // r8
  CCriticalFailureHandler *v11; // r9
  const _GUID *v12; // rcx
  CCriticalFailureHandler *v13; // r9
  const _GUID *v14; // rdx
  CCriticalFailureHandler *v15; // r9
  LANGID ThreadUILanguage_0; // ax
  bool v17; // bl
  const _GUID *v18; // r9
  CCriticalFailureHandler *v19; // r9
  const _GUID *v20; // rcx
  int v21; // r14d
  CCriticalFailureHandler *v22; // r9
  const _GUID *v23; // r9
  Microsoft::WRL::ComPtr<IVirtualDesktopForegroundPolicy> *p_spDesktopForegroundPolicy; // r14
  IVirtualDesktopForegroundPolicy *v25; // rcx
  CCriticalFailureHandler *v26; // r9
  Microsoft::WRL::ComPtr<IVirtualDesktopManagerPrivate> *p_spDesktopManager; // rbx
  IVirtualDesktopManagerPrivate *v28; // rcx
  CCriticalFailureHandler *v29; // r9
  const _WNF_STATE_NAME *v30; // rcx
  wil::WNF_CHANGE_STAMP_STRUCT *v31; // r9
  CCriticalFailureHandler *v32; // r9
  _TABLETMODESTATE v33; // ecx
  VirtualDesktopTabletModePolicy **p_spTabletModePolicy; // r12
  IVirtualDesktopTabletModePolicy *v35; // rdx
  CCriticalFailureHandler *v36; // r9
  HRESULT (__fastcall *RestoreVirtualDesktopState)(IVirtualDesktopPersistence *, _TABLETMODESTATE, IVirtualDesktopManagerPrivate *, IVirtualDesktopCollection *, IVirtualDesktopTabletModePolicy *); // rax
  CVirtualDesktopManager *v38; // r8
  int v39; // eax
  CCriticalFailureHandler *v40; // r9
  const _GUID *v41; // rdx
  CCriticalFailureHandler *v42; // r9
  const _GUID *v43; // r8
  Microsoft::WRL::ComPtr<IVirtualDesktopSwitchAnimator> *p_spVirtualDesktopSwitchAnimator; // r14
  IVirtualDesktopSwitchAnimator *v45; // rcx
  CCriticalFailureHandler *v46; // r9
  const _GUID *v47; // r9
  int v48; // r14d
  CCriticalFailureHandler *v49; // r9
  const _GUID *v50; // r9
  Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *p_spVirtualDesktopWindowMoveManager; // r14
  IVirtualDesktopWindowMoveManager *v52; // rcx
  CCriticalFailureHandler *v53; // r9
  Microsoft::WRL::ComPtr<IVirtualDesktopsApiInternal> *p_spVirtualDesktopApi; // r15
  IVirtualDesktopsApiInternal *v55; // rcx
  CCriticalFailureHandler *v56; // r9
  int v57; // r14d
  CCriticalFailureHandler *v58; // r9
  Microsoft::WRL::ComPtr<IVirtualDesktopAccessibilityInternal> *p_spAccessibility; // r14
  IVirtualDesktopAccessibilityInternal *v60; // rcx
  CCriticalFailureHandler *v61; // r9
  CCriticalFailureHandler *v62; // r9
  wil::ReportingKind v63; // edx
  bool v64; // cl
  unsigned __int64 v65; // r8
  Microsoft::WRL::ComPtr<IVirtualDesktopPinnedAppsPrivate> *p_spPinnedApps; // r14
  IVirtualDesktopPinnedAppsPrivate *v67; // rcx
  int v68; // esi
  CCriticalFailureHandler *v69; // r9
  CCriticalFailureHandler *v70; // r9
  wil::ReportingKind v71; // edx
  bool v72; // cl
  unsigned __int64 v73; // r8
  const _GUID *v74; // rdx
  IVirtualDesktopGestureHandler *v75; // rcx
  CCriticalFailureHandler *v76; // r9
  CCriticalFailureHandler *v77; // r9
  int ptr_high; // ebx
  unsigned int v80; // edx
  unsigned int v81; // edx
  unsigned int v82; // edx
  unsigned int v83; // edx
  void **pDesktopFactory; // [rsp+28h] [rbp-E0h]
  unsigned __int64 *pLock; // [rsp+30h] [rbp-D8h]
  unsigned __int64 *pLocka; // [rsp+30h] [rbp-D8h]
  unsigned __int64 *pLockb; // [rsp+30h] [rbp-D8h]
  unsigned __int64 *pLockc; // [rsp+30h] [rbp-D8h]
  unsigned __int64 *pLockd; // [rsp+30h] [rbp-D8h]
  unsigned __int64 *pLocke; // [rsp+30h] [rbp-D8h]
  unsigned __int64 *pLockf; // [rsp+30h] [rbp-D8h]
  unsigned __int64 *pLockg; // [rsp+30h] [rbp-D8h]
  unsigned __int64 *pLockh; // [rsp+30h] [rbp-D8h]
  unsigned __int64 *pLockw; // [rsp+30h] [rbp-D8h]
  unsigned __int64 *pLocki; // [rsp+30h] [rbp-D8h]
  IVirtualDesktopLock *pLockj; // [rsp+30h] [rbp-D8h]
  unsigned __int64 *pLockx; // [rsp+30h] [rbp-D8h]
  unsigned __int64 *pLockk; // [rsp+30h] [rbp-D8h]
  unsigned __int64 *pLockl; // [rsp+30h] [rbp-D8h]
  unsigned __int64 *pLockm; // [rsp+30h] [rbp-D8h]
  unsigned __int64 *pLockn; // [rsp+30h] [rbp-D8h]
  unsigned __int64 *pLocko; // [rsp+30h] [rbp-D8h]
  IVirtualDesktopLock *pLockp; // [rsp+30h] [rbp-D8h]
  unsigned __int64 *pLocky; // [rsp+30h] [rbp-D8h]
  unsigned __int64 *pLockq; // [rsp+30h] [rbp-D8h]
  IVirtualDesktopLock *pLockr; // [rsp+30h] [rbp-D8h]
  unsigned __int64 *pLockz; // [rsp+30h] [rbp-D8h]
  unsigned __int64 *pLocks; // [rsp+30h] [rbp-D8h]
  unsigned __int64 *pLockba; // [rsp+30h] [rbp-D8h]
  unsigned __int64 *pLockt; // [rsp+30h] [rbp-D8h]
  unsigned __int64 *pLocku; // [rsp+30h] [rbp-D8h]
  unsigned __int64 *pLockv; // [rsp+30h] [rbp-D8h]
  void **pDesktopManager; // [rsp+38h] [rbp-D0h]
  Microsoft::WRL::ComPtr<IVirtualDesktopCollection> spDesktopCollection; // [rsp+48h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopVisibilityPolicy> spVisibilityPolicy; // [rsp+50h] [rbp-B8h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopVisibilityPolicy> v116; // [rsp+58h] [rbp-B0h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopNotification> spNotifications; // [rsp+60h] [rbp-A8h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopPersistence> spPersistence; // [rsp+68h] [rbp-A0h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopPersistence> v119; // [rsp+70h] [rbp-98h] BYREF
  HRESULT Instance; // [rsp+78h] [rbp-90h] BYREF
  HRESULT v121; // [rsp+7Ch] [rbp-8Ch] BYREF
  HRESULT v122; // [rsp+80h] [rbp-88h] BYREF
  HRESULT v123; // [rsp+84h] [rbp-84h] BYREF
  HRESULT v124; // [rsp+88h] [rbp-80h] BYREF
  HRESULT v125; // [rsp+8Ch] [rbp-7Ch] BYREF
  HRESULT v126; // [rsp+90h] [rbp-78h] BYREF
  HRESULT v127; // [rsp+94h] [rbp-74h] BYREF
  HRESULT v128; // [rsp+98h] [rbp-70h] BYREF
  HRESULT v129; // [rsp+9Ch] [rbp-6Ch] BYREF
  HRESULT v130; // [rsp+A0h] [rbp-68h] BYREF
  HRESULT v131; // [rsp+A4h] [rbp-64h] BYREF
  HRESULT v132; // [rsp+A8h] [rbp-60h] BYREF
  HRESULT v133; // [rsp+ACh] [rbp-5Ch] BYREF
  HRESULT v134; // [rsp+B0h] [rbp-58h] BYREF
  HRESULT v135; // [rsp+B4h] [rbp-54h] BYREF
  HRESULT v136; // [rsp+B8h] [rbp-50h] BYREF
  HRESULT v137; // [rsp+BCh] [rbp-4Ch] BYREF
  HRESULT __hrRet; // [rsp+C0h] [rbp-48h] BYREF
  HRESULT v139; // [rsp+C4h] [rbp-44h] BYREF
  HRESULT phr; // [rsp+C8h] [rbp-40h] BYREF
  HRESULT hr; // [rsp+CCh] [rbp-3Ch] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopAnimationSyncNotificationServicePrivate> spAnimationSyncNotifications; // [rsp+D0h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopRegistryHelpers> spRegistryHelpers; // [rsp+D8h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopNotificationServicePrivate> spNotificationService; // [rsp+E0h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopHotkeyHandler> spHotkeyHandler; // [rsp+E8h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopDefaultForegroundHandler> spDefaultForegroundHandler; // [rsp+F0h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopFactory> spDesktopFactory; // [rsp+F8h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopFactory> v148; // [rsp+100h] [rbp-8h] BYREF
  CImmersiveShellComponent::ISC_SERVICE pinnedAppService; // [rsp+108h] [rbp+0h] BYREF
  CImmersiveShellComponent::ISC_SERVICE ptpGestureService; // [rsp+128h] [rbp+20h] BYREF
  __int64 v151; // [rsp+148h] [rbp+40h]
  CImmersiveShellComponent::ISC_SERVICE rgServices[7]; // [rsp+150h] [rbp+48h] BYREF
  __int64 v153; // [rsp+230h] [rbp+128h]
  void *retaddr; // [rsp+270h] [rbp+168h]

  *(_QWORD *)&pinnedAppService.guidService.Data1 = -2LL;
  p_spLock = &this->_spLock;
  ptr = this->_spLock.ptr_;
  if ( ptr )
  {
    p_spLock->ptr_ = 0LL;
    ptr->Release(ptr);
  }
  phr = CVirtualDesktopLock_CreateInstance((const _GUID *)ptr, (void **)&p_spLock->ptr_);
  if ( CRVPrivate::_VerifyCriticalResult(
         &phr,
         L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
         0x31u,
         v4,
         0LL,
         pLock) )
  {
    v5 = _InterlockedExchangeAdd(
           (volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext,
           1u);
    spPersistence.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopNotification>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktopNotification> *)&spPersistence);
    hr = CVirtualDesktopNotifications_CreateInstance(v5 + 1, p_spLock->ptr_, v6, (void **)&spPersistence.ptr_);
    if ( !CRVPrivate::_VerifyCriticalResult(
            &hr,
            L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            0x37u,
            v7,
            0LL,
            pLocka) )
    {
      ptr_high = hr;
      if ( hr < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x37u,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          hr);
      goto LABEL_58;
    }
    v116.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopVisibilityPolicy>::InternalRelease(&v116);
    LODWORD(spAnimationSyncNotifications.ptr_) = CVirtualDesktopVisibilityPolicy_CreateInstance(
                                                   (IVirtualDesktopNotification *)spPersistence.ptr_,
                                                   v8,
                                                   (void **)&v116.ptr_);
    if ( !CRVPrivate::_VerifyCriticalResult(
            (HRESULT *)&spAnimationSyncNotifications,
            L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            0x3Bu,
            v9,
            0LL,
            pLockb) )
    {
      ptr_high = (int)spAnimationSyncNotifications.ptr_;
      if ( SLODWORD(spAnimationSyncNotifications.ptr_) < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x3Bu,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          (HRESULT)spAnimationSyncNotifications.ptr_);
      goto LABEL_57;
    }
    v148.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopFactory>::InternalRelease(&v148);
    HIDWORD(spAnimationSyncNotifications.ptr_) = CVirtualDesktopFactory_CreateInstance(
                                                   v116.ptr_,
                                                   p_spLock->ptr_,
                                                   v10,
                                                   (void **)&v148.ptr_);
    if ( !CRVPrivate::_VerifyCriticalResult(
            (HRESULT *)&spAnimationSyncNotifications.ptr_ + 1,
            L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            0x3Fu,
            v11,
            0LL,
            pLockc) )
    {
      ptr_high = HIDWORD(spAnimationSyncNotifications.ptr_);
      if ( SHIDWORD(spAnimationSyncNotifications.ptr_) < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x3Fu,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          SHIDWORD(spAnimationSyncNotifications.ptr_));
      goto LABEL_56;
    }
    spNotificationService.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopRegistryHelpers>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktopRegistryHelpers> *)&spNotificationService);
    Instance = VirtualDesktopRegistryHelpers_CreateInstance(
                 v12,
                 (VirtualDesktopRegistryHelpers **)&spNotificationService);
    if ( !CRVPrivate::_VerifyCriticalResult(
            &Instance,
            L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            0x43u,
            v13,
            0LL,
            pLockd) )
    {
      ptr_high = Instance;
      if ( Instance < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x43u,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          Instance);
      goto LABEL_55;
    }
    v119.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopPersistence>::InternalRelease(&v119);
    v121 = VirtualDesktopPersistence_CreateInstance(
             (IVirtualDesktopRegistryHelpers *)spNotificationService.ptr_,
             v14,
             (VirtualDesktopPersistence **)&v119);
    if ( !CRVPrivate::_VerifyCriticalResult(
            &v121,
            L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            0x47u,
            v15,
            0LL,
            pLocke) )
    {
      ptr_high = v121;
      if ( v121 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x47u,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          v121);
      goto LABEL_54;
    }
    spVisibilityPolicy.ptr_ = 0LL;
    ThreadUILanguage_0 = GetThreadUILanguage_0();
    v17 = IsBiDiLocale(ThreadUILanguage_0) != 0;
    Microsoft::WRL::ComPtr<IVirtualDesktopCollection>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktopCollection> *)&spVisibilityPolicy);
    v122 = CVirtualDesktopCollection_CreateInstance(v148.ptr_, v119.ptr_, v17, v18, (void **)&spVisibilityPolicy.ptr_);
    if ( !CRVPrivate::_VerifyCriticalResult(
            &v122,
            L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            0x4Bu,
            v19,
            0LL,
            pLockf) )
    {
      ptr_high = v122;
      if ( v122 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x4Bu,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          v122);
      goto LABEL_53;
    }
    spDesktopFactory.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopFactory>::InternalRelease(&spDesktopFactory);
    v123 = CVirtualDesktopDefaultForegroundHandler_CreateInstance(v20, (void **)&spDesktopFactory.ptr_);
    v21 = 79;
    if ( CRVPrivate::_VerifyCriticalResult(
           &v123,
           L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
           0x4Fu,
           v22,
           0LL,
           pLockg) )
    {
      p_spDesktopForegroundPolicy = &this->_spDesktopForegroundPolicy;
      v25 = this->_spDesktopForegroundPolicy.ptr_;
      if ( v25 )
      {
        p_spDesktopForegroundPolicy->ptr_ = 0LL;
        v25->Release(v25);
      }
      v124 = CVirtualDesktopForegroundPolicy_CreateInstance(
               (IVirtualDesktopCollection *)spVisibilityPolicy.ptr_,
               v116.ptr_,
               (IVirtualDesktopDefaultForegroundHandler *)spDesktopFactory.ptr_,
               v23,
               (void **)&this->_spDesktopForegroundPolicy.ptr_);
      if ( !CRVPrivate::_VerifyCriticalResult(
              &v124,
              L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
              0x55u,
              v26,
              0LL,
              pLockh) )
      {
        ptr_high = v124;
        if ( v124 >= 0 )
          goto LABEL_52;
        v80 = 85;
LABEL_84:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v80,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          ptr_high);
        goto LABEL_52;
      }
      p_spDesktopManager = &this->_spDesktopManager;
      v28 = this->_spDesktopManager.ptr_;
      if ( v28 )
      {
        p_spDesktopManager->ptr_ = 0LL;
        v28->Release(v28);
      }
      v125 = CVirtualDesktopManager_CreateInstance(
               (IVirtualDesktopCollection *)spVisibilityPolicy.ptr_,
               v116.ptr_,
               (IVirtualDesktopNotification *)spPersistence.ptr_,
               p_spDesktopForegroundPolicy->ptr_,
               v119.ptr_,
               p_spLock->ptr_,
               (const _GUID *)pDesktopManager,
               (void **)&this->_spDesktopManager.ptr_);
      v21 = 94;
      if ( CRVPrivate::_VerifyCriticalResult(
             &v125,
             L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
             0x5Eu,
             v29,
             0LL,
             pLockw) )
      {
        v126 = wil::wnf_query_nothrow<enum _TABLETMODESTATE>(
                 v30,
                 (bool *)&spDesktopCollection,
                 (_TABLETMODESTATE *)&spDesktopCollection.ptr_ + 1,
                 v31);
        v21 = 98;
        if ( CRVPrivate::_VerifyCriticalResult(
               &v126,
               L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
               0x62u,
               v32,
               0LL,
               pLocki) )
        {
          v33 = LOBYTE(spDesktopCollection.ptr_) != 0 ? HIDWORD(spDesktopCollection.ptr_) : TABLETMODESTATE_DESKTOPMODE;
          HIDWORD(spDesktopCollection.ptr_) = v33;
          p_spTabletModePolicy = (VirtualDesktopTabletModePolicy **)&this->_spTabletModePolicy;
          v35 = this->_spTabletModePolicy.ptr_;
          if ( v35 )
          {
            *p_spTabletModePolicy = 0LL;
            v35->Release(v35);
            v33 = HIDWORD(spDesktopCollection.ptr_);
          }
          v127 = VirtualDesktopTabletModePolicy_CreateInstance(
                   v33,
                   (IVirtualDesktopCollection *)spVisibilityPolicy.ptr_,
                   p_spDesktopManager->ptr_,
                   v116.ptr_,
                   p_spLock->ptr_,
                   (const _GUID *)pLockj,
                   (void **)&this->_spTabletModePolicy.ptr_);
          v21 = 111;
          if ( CRVPrivate::_VerifyCriticalResult(
                 &v127,
                 L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                 0x6Fu,
                 v36,
                 0LL,
                 pLockx) )
          {
            RestoreVirtualDesktopState = v119.ptr_->RestoreVirtualDesktopState;
            v38 = (CVirtualDesktopManager *)p_spDesktopManager->ptr_;
            if ( (char *)RestoreVirtualDesktopState == (char *)VirtualDesktopPersistence::RestoreVirtualDesktopState )
              v39 = VirtualDesktopPersistence::RestoreVirtualDesktopState(
                      (VirtualDesktopPersistence *)v119.ptr_,
                      SHIDWORD(spDesktopCollection.ptr_),
                      v38,
                      (IVirtualDesktop *)spVisibilityPolicy.ptr_,
                      *p_spTabletModePolicy);
            else
              v39 = ((__int64 (__fastcall *)(IVirtualDesktopPersistence *, _QWORD, CVirtualDesktopManager *, IVirtualDesktopVisibilityPolicy *))RestoreVirtualDesktopState)(
                      v119.ptr_,
                      HIDWORD(spDesktopCollection.ptr_),
                      v38,
                      spVisibilityPolicy.ptr_);
            LODWORD(spNotifications.ptr_) = v39;
            v21 = 115;
            if ( CRVPrivate::_VerifyCriticalResult(
                   (HRESULT *)&spNotifications,
                   L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                   0x73u,
                   v40,
                   0LL,
                   pLockk) )
            {
              spRegistryHelpers.ptr_ = 0LL;
              Microsoft::WRL::ComPtr<IVirtualDesktopAnimationSyncNotificationServicePrivate>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktopAnimationSyncNotificationServicePrivate> *)&spRegistryHelpers);
              v128 = VirtualDesktopAnimationSyncNotifications_CreateInstance(
                       v5 + 1,
                       v41,
                       (void **)&spRegistryHelpers.ptr_);
              if ( CRVPrivate::_VerifyCriticalResult(
                     &v128,
                     L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                     0x78u,
                     v42,
                     0LL,
                     pLockl) )
              {
                p_spVirtualDesktopSwitchAnimator = &this->_spVirtualDesktopSwitchAnimator;
                v45 = this->_spVirtualDesktopSwitchAnimator.ptr_;
                if ( v45 )
                {
                  p_spVirtualDesktopSwitchAnimator->ptr_ = 0LL;
                  v45->Release(v45);
                }
                v129 = VirtualDesktopSwitchAnimator_CreateInstance(
                         p_spDesktopManager->ptr_,
                         (IVirtualDesktopAnimationSyncNotificationServicePrivate *)spRegistryHelpers.ptr_,
                         v43,
                         (void **)&this->_spVirtualDesktopSwitchAnimator.ptr_);
                if ( CRVPrivate::_VerifyCriticalResult(
                       &v129,
                       L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                       0x7Du,
                       v46,
                       0LL,
                       pLockm) )
                {
                  spDefaultForegroundHandler.ptr_ = 0LL;
                  Microsoft::WRL::ComPtr<VirtualDesktopTabletModeNotificationListener>::InternalRelease((Microsoft::WRL::ComPtr<VirtualDesktopTabletModeNotificationListener> *)&spDefaultForegroundHandler);
                  v130 = CVirtualDesktopHotkeyHandler_CreateInstance(
                           p_spDesktopManager->ptr_,
                           p_spVirtualDesktopSwitchAnimator->ptr_,
                           p_spLock->ptr_,
                           v47,
                           (void **)&spDefaultForegroundHandler.ptr_);
                  v48 = 132;
                  if ( CRVPrivate::_VerifyCriticalResult(
                         &v130,
                         L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                         0x84u,
                         v49,
                         0LL,
                         pLockn) )
                  {
                    p_spVirtualDesktopWindowMoveManager = &this->_spVirtualDesktopWindowMoveManager;
                    v52 = this->_spVirtualDesktopWindowMoveManager.ptr_;
                    if ( v52 )
                    {
                      p_spVirtualDesktopWindowMoveManager->ptr_ = 0LL;
                      v52->Release(v52);
                    }
                    v131 = VirtualDesktopWindowMoveManager_CreateInstance(
                             p_spDesktopManager->ptr_,
                             (IVirtualDesktopCollection *)spVisibilityPolicy.ptr_,
                             v116.ptr_,
                             v50,
                             (void **)&this->_spVirtualDesktopWindowMoveManager.ptr_);
                    if ( !CRVPrivate::_VerifyCriticalResult(
                            &v131,
                            L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                            0x8Au,
                            v53,
                            0LL,
                            pLocko) )
                    {
                      ptr_high = v131;
                      if ( v131 >= 0 )
                        goto LABEL_50;
                      v82 = 138;
LABEL_96:
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        v82,
                        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                        ptr_high);
                      goto LABEL_50;
                    }
                    p_spVirtualDesktopApi = &this->_spVirtualDesktopApi;
                    v55 = this->_spVirtualDesktopApi.ptr_;
                    if ( v55 )
                    {
                      p_spVirtualDesktopApi->ptr_ = 0LL;
                      v55->Release(v55);
                    }
                    v132 = VirtualDesktopsApi_CreateInstance(
                             p_spDesktopManager->ptr_,
                             (IVirtualDesktopCollection *)spVisibilityPolicy.ptr_,
                             v116.ptr_,
                             p_spVirtualDesktopWindowMoveManager->ptr_,
                             p_spLock->ptr_,
                             (const _GUID *)pLockp,
                             (void **)&this->_spVirtualDesktopApi.ptr_);
                    v48 = 146;
                    if ( CRVPrivate::_VerifyCriticalResult(
                           &v132,
                           L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                           0x92u,
                           v56,
                           0LL,
                           pLocky) )
                    {
                      spHotkeyHandler.ptr_ = 0LL;
                      Microsoft::WRL::ComPtr<CVirtualDesktopNotificationsDerived>::InternalRelease((Microsoft::WRL::ComPtr<CVirtualDesktopNotificationsDerived> *)&spHotkeyHandler);
                      v133 = spPersistence.ptr_->QueryInterface(
                               spPersistence.ptr_,
                               &GUID_81ae09de_340b_4b9f_9cba_61bb8e6a8a68,
                               (void **)&spHotkeyHandler);
                      v57 = 149;
                      if ( CRVPrivate::_VerifyCriticalResult(
                             &v133,
                             L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                             0x95u,
                             v58,
                             0LL,
                             pLockq) )
                      {
                        p_spAccessibility = &this->_spAccessibility;
                        v60 = this->_spAccessibility.ptr_;
                        if ( v60 )
                        {
                          p_spAccessibility->ptr_ = 0LL;
                          v60->Release(v60);
                        }
                        v134 = VirtualDesktopAcessibility_CreateInstance(
                                 SHIDWORD(spDesktopCollection.ptr_),
                                 (IVirtualDesktopNotificationServicePrivate *)spHotkeyHandler.ptr_,
                                 (IVirtualDesktopCollection *)spVisibilityPolicy.ptr_,
                                 p_spDesktopManager->ptr_,
                                 p_spLock->ptr_,
                                 (const _GUID *)pLockr,
                                 (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<VirtualDesktopNotificationBase<IVirtualDesktopNotification>,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopAccessibility,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopAccessibilityInternal,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > >,0,0> *)&this->_spAccessibility);
                        if ( !CRVPrivate::_VerifyCriticalResult(
                                &v134,
                                L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                                0x9Eu,
                                v61,
                                0LL,
                                pLockz) )
                        {
                          ptr_high = v134;
                          if ( v134 >= 0 )
                            goto LABEL_49;
                          v83 = 158;
                          goto LABEL_110;
                        }
                        *(_OWORD *)rgServices[0].guidService.Data4 = *(_OWORD *)&SID_VirtualDesktopManager.Revision;
                        *(Microsoft::WRL::ComPtr<IVirtualDesktopManagerPrivate> *)&rgServices[0].dwCookie = (Microsoft::WRL::ComPtr<IVirtualDesktopManagerPrivate>)p_spDesktopManager->ptr_;
                        *(_QWORD *)&rgServices[1].guidService.Data1 = 0LL;
                        *(_OWORD *)rgServices[1].guidService.Data4 = *(_OWORD *)&SID_VirtualDesktopHotkeyHandler.Revision;
                        *(Microsoft::WRL::ComPtr<IVirtualDesktopDefaultForegroundHandler> *)&rgServices[1].dwCookie = spDefaultForegroundHandler;
                        *(_QWORD *)&rgServices[2].guidService.Data1 = 0LL;
                        *(_OWORD *)rgServices[2].guidService.Data4 = *(_OWORD *)&SID_VirtualDesktopNotificationService.Revision;
                        *(Microsoft::WRL::ComPtr<IVirtualDesktopPersistence> *)&rgServices[2].dwCookie = spPersistence;
                        *(_QWORD *)&rgServices[3].guidService.Data1 = 0LL;
                        *(GUID *)rgServices[3].guidService.Data4 = IID_IVirtualDesktopManager;
                        *(Microsoft::WRL::ComPtr<IVirtualDesktopsApiInternal> *)&rgServices[3].dwCookie = (Microsoft::WRL::ComPtr<IVirtualDesktopsApiInternal>)p_spVirtualDesktopApi->ptr_;
                        *(_QWORD *)&rgServices[4].guidService.Data1 = 0LL;
                        *(_OWORD *)rgServices[4].guidService.Data4 = *(_OWORD *)&SID_VirtualDesktopAnimationSyncNotificationService.Revision;
                        *(Microsoft::WRL::ComPtr<IVirtualDesktopRegistryHelpers> *)&rgServices[4].dwCookie = spRegistryHelpers;
                        *(_QWORD *)&rgServices[5].guidService.Data1 = 0LL;
                        *(_OWORD *)rgServices[5].guidService.Data4 = *(_OWORD *)&SID_VirtualDesktopTabletModePolicyService.Revision;
                        *(_QWORD *)&rgServices[5].dwCookie = *p_spTabletModePolicy;
                        *(_QWORD *)&rgServices[6].guidService.Data1 = 0LL;
                        *(GUID *)rgServices[6].guidService.Data4 = IID_IVirtualDesktopAccessibility;
                        *(Microsoft::WRL::ComPtr<IVirtualDesktopAccessibilityInternal> *)&rgServices[6].dwCookie = (Microsoft::WRL::ComPtr<IVirtualDesktopAccessibilityInternal>)p_spAccessibility->ptr_;
                        v153 = 0LL;
                        v135 = CImmersiveShellComponent::RegisterServiceInformation(
                                 &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>,
                                 (const CImmersiveShellComponent::ISC_SERVICE *)rgServices[0].guidService.Data4,
                                 7u);
                        v57 = 170;
                        if ( CRVPrivate::_VerifyCriticalResult(
                               &v135,
                               L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                               0xAAu,
                               v62,
                               0LL,
                               pLocks) )
                        {
                          wil::Feature<__WilFeatureTraits_Feature_PinWindowsToAllVirtualDesktops>::ReportUsageToService(
                            v64,
                            v63,
                            v65);
                          p_spPinnedApps = &this->_spPinnedApps;
                          v67 = this->_spPinnedApps.ptr_;
                          if ( v67 )
                          {
                            p_spPinnedApps->ptr_ = 0LL;
                            v67->Release(v67);
                          }
                          v136 = VirtualDesktopPinnedAppsHandler_CreateInstance(
                                   p_spDesktopManager->ptr_,
                                   (IVirtualDesktopRegistryHelpers *)spNotificationService.ptr_,
                                   v116.ptr_,
                                   p_spLock->ptr_,
                                   (const _GUID *)pDesktopFactory,
                                   (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IVirtualDesktopPinnedAppsPrivate,IVirtualDesktopPinnedApps,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)&this->_spPinnedApps);
                          v68 = 179;
                          if ( CRVPrivate::_VerifyCriticalResult(
                                 &v136,
                                 L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                                 0xB3u,
                                 v69,
                                 0LL,
                                 pLockba) )
                          {
                            *(_OWORD *)pinnedAppService.guidService.Data4 = *(_OWORD *)&SID_VirtualDesktopPinnedApps.Revision;
                            *(Microsoft::WRL::ComPtr<IVirtualDesktopPinnedAppsPrivate> *)&pinnedAppService.dwCookie = (Microsoft::WRL::ComPtr<IVirtualDesktopPinnedAppsPrivate>)p_spPinnedApps->ptr_;
                            *(_QWORD *)&ptpGestureService.guidService.Data1 = 0LL;
                            v137 = CImmersiveShellComponent::RegisterServiceInformation(
                                     &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>,
                                     (const CImmersiveShellComponent::ISC_SERVICE *)pinnedAppService.guidService.Data4,
                                     1u);
                            v68 = 182;
                            if ( CRVPrivate::_VerifyCriticalResult(
                                   &v137,
                                   L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                                   0xB6u,
                                   v70,
                                   0LL,
                                   pLockt) )
                            {
                              wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopsPTPGesture>::ReportUsageToService(
                                v72,
                                v71,
                                v73);
                              v75 = this->_spGestureHandler.ptr_;
                              if ( v75 )
                              {
                                this->_spGestureHandler.ptr_ = 0LL;
                                v75->Release(v75);
                              }
                              __hrRet = VirtualDesktopGestureHandler_CreateInstance(
                                          p_spDesktopManager->ptr_,
                                          v74,
                                          (void **)&this->_spGestureHandler.ptr_);
                              v68 = 187;
                              if ( CRVPrivate::_VerifyCriticalResult(
                                     &__hrRet,
                                     L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                                     0xBBu,
                                     v76,
                                     0LL,
                                     pLocku) )
                              {
                                *(_OWORD *)ptpGestureService.guidService.Data4 = *(_OWORD *)&SID_VirtualDesktopGestureHandler.Revision;
                                *(_QWORD *)&ptpGestureService.dwCookie = this->_spGestureHandler.ptr_;
                                v151 = 0LL;
                                v139 = CImmersiveShellComponent::RegisterServiceInformation(
                                         &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>,
                                         (const CImmersiveShellComponent::ISC_SERVICE *)ptpGestureService.guidService.Data4,
                                         1u);
                                if ( CRVPrivate::_VerifyCriticalResult(
                                       &v139,
                                       L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                                       0xBEu,
                                       v77,
                                       0LL,
                                       pLockv) )
                                {
                                  ptr_high = 0;
LABEL_49:
                                  Microsoft::WRL::ComPtr<CVirtualDesktopNotificationsDerived>::InternalRelease((Microsoft::WRL::ComPtr<CVirtualDesktopNotificationsDerived> *)&spHotkeyHandler);
LABEL_50:
                                  Microsoft::WRL::ComPtr<VirtualDesktopTabletModeNotificationListener>::InternalRelease((Microsoft::WRL::ComPtr<VirtualDesktopTabletModeNotificationListener> *)&spDefaultForegroundHandler);
LABEL_51:
                                  Microsoft::WRL::ComPtr<IVirtualDesktopAnimationSyncNotificationServicePrivate>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktopAnimationSyncNotificationServicePrivate> *)&spRegistryHelpers);
LABEL_52:
                                  Microsoft::WRL::ComPtr<IVirtualDesktopFactory>::InternalRelease(&spDesktopFactory);
LABEL_53:
                                  Microsoft::WRL::ComPtr<IVirtualDesktopCollection>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktopCollection> *)&spVisibilityPolicy);
LABEL_54:
                                  Microsoft::WRL::ComPtr<IVirtualDesktopPersistence>::InternalRelease(&v119);
LABEL_55:
                                  Microsoft::WRL::ComPtr<IVirtualDesktopRegistryHelpers>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktopRegistryHelpers> *)&spNotificationService);
LABEL_56:
                                  Microsoft::WRL::ComPtr<IVirtualDesktopFactory>::InternalRelease(&v148);
LABEL_57:
                                  Microsoft::WRL::ComPtr<IVirtualDesktopVisibilityPolicy>::InternalRelease(&v116);
LABEL_58:
                                  Microsoft::WRL::ComPtr<IVirtualDesktopNotification>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktopNotification> *)&spPersistence);
                                  return (unsigned int)ptr_high;
                                }
                                ptr_high = v139;
                                if ( v139 >= 0 )
                                  goto LABEL_49;
                                v83 = 190;
LABEL_110:
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  v83,
                                  "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                                  ptr_high);
                                goto LABEL_49;
                              }
                              ptr_high = __hrRet;
                            }
                            else
                            {
                              ptr_high = v137;
                            }
                          }
                          else
                          {
                            ptr_high = v136;
                          }
                          if ( ptr_high >= 0 )
                            goto LABEL_49;
                          v83 = v68;
                          goto LABEL_110;
                        }
                        ptr_high = v135;
                      }
                      else
                      {
                        ptr_high = v133;
                      }
                      if ( ptr_high >= 0 )
                        goto LABEL_49;
                      v83 = v57;
                      goto LABEL_110;
                    }
                    ptr_high = v132;
                  }
                  else
                  {
                    ptr_high = v130;
                  }
                  if ( ptr_high >= 0 )
                    goto LABEL_50;
                  v82 = v48;
                  goto LABEL_96;
                }
                ptr_high = v129;
                if ( v129 >= 0 )
                  goto LABEL_51;
                v81 = 125;
              }
              else
              {
                ptr_high = v128;
                if ( v128 >= 0 )
                  goto LABEL_51;
                v81 = 120;
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v81,
                "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                ptr_high);
              goto LABEL_51;
            }
            ptr_high = (int)spNotifications.ptr_;
          }
          else
          {
            ptr_high = v127;
          }
        }
        else
        {
          ptr_high = v126;
        }
      }
      else
      {
        ptr_high = v125;
      }
    }
    else
    {
      ptr_high = v123;
    }
    if ( ptr_high >= 0 )
      goto LABEL_52;
    v80 = v21;
    goto LABEL_84;
  }
  ptr_high = phr;
  if ( phr < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x31u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
      phr);
  return (unsigned int)ptr_high;
}
