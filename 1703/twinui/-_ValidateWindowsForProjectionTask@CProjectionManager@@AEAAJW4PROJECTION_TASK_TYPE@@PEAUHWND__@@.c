/*
 * XREFs of ?_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEAPEAUIImmersiveApplication@@2PEAW4GlomFlags@1@3@Z @ 0x1803C87A4
 * Callers:
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x1803C6220 (-_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Destroy@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180021B70 (-Destroy@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ??1?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180021BB4 (--1-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?Stop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180021BEC (-Stop@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ??0?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180021CC8 (--0-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z @ 0x1800A5AD0 (-IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$IsDesktopAnchor@AEA_N@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXAEA_N@Z @ 0x1803C00B8 (--$IsDesktopAnchor@AEA_N@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@Q.c)
 *     ??$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z @ 0x1803C12F0 (--$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AEAY0FE@$$CBGAEAPEAUHWND__@@@ProjectionManagerTelemetry@@SAXAEAY0FE@$$CBGAEAPEAUHWND__@@@Z @ 0x1803C13D0 (--$TraceDbgMsg@AEAY0FE@$$CBGAEAPEAUHWND__@@@ProjectionManagerTelemetry@@SAXAEAY0FE@$$CBGAEAPEAUH.c)
 *     ??$TraceDbgMsg@AEAY0FB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0FB@$$CBG@Z @ 0x1803C19FC (--$TraceDbgMsg@AEAY0FB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0FB@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AEAY0FL@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0FL@$$CBG@Z @ 0x1803C2120 (--$TraceDbgMsg@AEAY0FL@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0FL@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AEAY0GI@$$CBGPEBG@ProjectionManagerTelemetry@@SAXAEAY0GI@$$CBG$$QEAPEBG@Z @ 0x1803C23BC (--$TraceDbgMsg@AEAY0GI@$$CBGPEBG@ProjectionManagerTelemetry@@SAXAEAY0GI@$$CBG$$QEAPEBG@Z.c)
 *     ??$TraceDbgMsg@AEAY0HE@$$CBGKK@ProjectionManagerTelemetry@@SAXAEAY0HE@$$CBG$$QEAK1@Z @ 0x1803C2808 (--$TraceDbgMsg@AEAY0HE@$$CBGKK@ProjectionManagerTelemetry@@SAXAEAY0HE@$$CBG$$QEAK1@Z.c)
 *     ??$TraceDbgMsg@AEAY0HH@$$CBGPEBG@ProjectionManagerTelemetry@@SAXAEAY0HH@$$CBG$$QEAPEBG@Z @ 0x1803C29E0 (--$TraceDbgMsg@AEAY0HH@$$CBGPEBG@ProjectionManagerTelemetry@@SAXAEAY0HH@$$CBG$$QEAPEBG@Z.c)
 *     ??$TraceDbgMsg@AEAY0IH@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0IH@$$CBG@Z @ 0x1803C2BA4 (--$TraceDbgMsg@AEAY0IH@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0IH@$$CBG@Z.c)
 *     ?StartActivity@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXIPEAUHWND__@@0@Z @ 0x1803C4FE8 (-StartActivity@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXIPEAUH.c)
 *     ?_CalculateGlomFlags@CProjectionManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@PEAW4GlomFlags@1@@Z @ 0x1803C6088 (-_CalculateGlomFlags@CProjectionManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@PEAW4Glo.c)
 *     ?GetProcessTypeFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAW4PROCESS_UICONTEXT@@@Z @ 0x1804C5C04 (-GetProcessTypeFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAW4PROCESS_UICONTEXT@@@Z.c)
 *     ?ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity@@YAJPEBG@Z @ 0x1804C7468 (-ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity.c)
 */

__int64 __fastcall CProjectionManager::_ValidateWindowsForProjectionTask(
        CProjectionManager *this,
        unsigned int taskType,
        HWND__ *hwndTarget,
        HWND__ *hwndAnchor,
        IImmersiveApplication **ppGlomTarget,
        IImmersiveApplication **ppGlomAnchor,
        CProjectionManager::GlomFlags *pflagsTarget,
        CProjectionManager::GlomFlags *pflagsAnchor)
{
  bool v12; // bl
  CProjectionManager::GlomFlags v13; // esi
  IImmersiveApplication *ptr; // r14
  const unsigned __int16 *v15; // rcx
  HRESULT ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground; // ebx
  CProjectionManager::GlomFlags v17; // r15d
  const unsigned __int16 *v18; // rcx
  HWND__ **p_hwndMain; // rdx
  const wchar_t *v20; // rcx
  const unsigned __int16 *v21; // rcx
  IImmersiveApplication *v22; // r12
  bool desktopAnchor; // [rsp+20h] [rbp-E0h] BYREF
  HWND__ *hwndMain; // [rsp+28h] [rbp-D8h] BYREF
  CProjectionManager::GlomFlags flagsAnchor; // [rsp+30h] [rbp-D0h] BYREF
  PROCESS_UICONTEXT pProcessUIContext; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v28; // [rsp+38h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spGlomAnchor; // [rsp+40h] [rbp-C0h] BYREF
  CProjectionManager::GlomFlags flagsTarget; // [rsp+48h] [rbp-B8h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spGlomTarget; // [rsp+50h] [rbp-B0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > appId; // [rsp+58h] [rbp-A8h] BYREF
  HWND__ *v33; // [rsp+70h] [rbp-90h] BYREF
  CProjectionManager::GlomFlags *v34; // [rsp+78h] [rbp-88h]
  HWND__ *v35; // [rsp+80h] [rbp-80h]
  IImmersiveApplication **v36; // [rsp+88h] [rbp-78h]
  IImmersiveApplication **v37; // [rsp+90h] [rbp-70h]
  CProjectionManager::GlomFlags *v38; // [rsp+98h] [rbp-68h]
  ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity activity; // [rsp+A0h] [rbp-60h] BYREF

  v28 = taskType;
  v36 = ppGlomTarget;
  v37 = ppGlomAnchor;
  v38 = pflagsTarget;
  v34 = pflagsAnchor;
  v35 = hwndTarget;
  v33 = hwndTarget;
  hwndMain = hwndAnchor;
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "_ValidateWindowsForProjectionTaskActivity",
    (bool)hwndTarget);
  activity.__vftable = (ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity_vtbl *)ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity::`vftable';
  ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity::StartActivity(
    &activity,
    taskType,
    hwndTarget,
    hwndAnchor);
  *ppGlomTarget = 0LL;
  v12 = 0;
  *ppGlomAnchor = 0LL;
  v13 = None;
  *pflagsTarget = None;
  ptr = 0LL;
  *pflagsAnchor = None;
  spGlomTarget.ptr_ = 0LL;
  spGlomAnchor.ptr_ = 0LL;
  flagsTarget = None;
  flagsAnchor = None;
  if ( CallerIdentity::GetProcessTypeFromWindow(hwndAnchor, &pProcessUIContext) >= 0 )
    v12 = pProcessUIContext != PROCESS_UICONTEXT_IMMERSIVE;
  desktopAnchor = v12;
  ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity::IsDesktopAnchor<bool &>(
    &activity,
    &desktopAnchor);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spGlomTarget);
  ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = CProjectionManager::_CalculateGlomFlags(
                                                                      this,
                                                                      hwndTarget,
                                                                      &spGlomTarget.ptr_,
                                                                      &flagsTarget);
  if ( ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground < 0 )
  {
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[84],HWND__ * &>(
      L"Projection validation - target window 0x%p not found; returning failure",
      &v33);
    ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = -2147024809;
    goto LABEL_37;
  }
  if ( !desktopAnchor )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spGlomAnchor);
    ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = CProjectionManager::_CalculateGlomFlags(
                                                                        this,
                                                                        hwndAnchor,
                                                                        &spGlomAnchor.ptr_,
                                                                        &flagsAnchor);
    if ( ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground >= 0 )
    {
      ptr = spGlomAnchor.ptr_;
      v13 = flagsAnchor;
      goto LABEL_9;
    }
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[84],HWND__ * &>(
      L"Projection validation - anchor window 0x%p not found; returning failure",
      &hwndMain);
    ptr = spGlomAnchor.ptr_;
    ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = -2147024809;
    v13 = flagsAnchor;
  }
  if ( ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground < 0 )
    goto LABEL_37;
LABEL_9:
  v17 = flagsTarget;
  if ( !desktopAnchor )
  {
    if ( (flagsTarget & 4) != 0 || (v13 & 4) != 0 )
    {
      if ( (v13 & 1) == 0 )
      {
        p_hwndMain = &hwndMain;
        v20 = L"Projection validation - anchor window 0x%p not presented in glom; returning failure";
LABEL_20:
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[84],HWND__ * &>(v20, p_hwndMain);
LABEL_21:
        ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = -2147024809;
        goto LABEL_37;
      }
      if ( !taskType )
      {
        if ( CProjectingAppList::IsProjectedView(&this->_projectingAppList, (IAppLayoutItem *)ptr) )
        {
          ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[91]>((const unsigned __int16 (*)[91])v21);
          goto LABEL_21;
        }
        if ( this->_spAppViewMgr.ptr_->GetAppMainWindow(this->_spAppViewMgr.ptr_, ptr, &hwndMain) >= 0
          && hwndMain == v35 )
        {
          ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[81]>((const unsigned __int16 (*)[81])v15);
          ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = -2147024809;
        }
      }
    }
    else
    {
      ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[135]>((const unsigned __int16 (*)[135])v15);
      memset(&appId, 0, sizeof(appId));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appId);
      appId._cchStringData = -1LL;
      appId._cchStringDataCapacity = -1LL;
      ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = ptr->GetApplicationId(
                                                                          ptr,
                                                                          &appId._pszStringData);
      if ( ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground >= 0 )
      {
        ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = CallerIdentity::ApiPolicyChecker::ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(appId._pszStringData);
        hwndMain = (HWND__ *)appId._pszStringData;
        if ( ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground < 0 )
        {
          ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[119],unsigned short const *>(
            (const unsigned __int16 (*)[119])v18,
            (const wchar_t **)&hwndMain);
          ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = -2147024809;
        }
        else
        {
          ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[104],unsigned short const *>(
            (const unsigned __int16 (*)[104])v18,
            (const wchar_t **)&hwndMain);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appId);
    }
  }
  if ( ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground < 0 )
    goto LABEL_37;
  v22 = spGlomTarget.ptr_;
  if ( v28 && v28 != 3 )
  {
    if ( (v17 & 1) == 0 )
    {
      p_hwndMain = &v33;
      v20 = L"Projection validation - target window 0x%p not presented in glom; returning failure";
      goto LABEL_20;
    }
    if ( !CProjectingAppList::IsProjectedView(&this->_projectingAppList, (IAppLayoutItem *)spGlomTarget.ptr_) )
    {
      ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"Projection validation - target window is not a projected window; returning failure");
      ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = -2147024809;
    }
  }
  if ( ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground >= 0 )
  {
    v28 = v13;
    pProcessUIContext = v17;
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[116],unsigned long,unsigned long>(
      (const unsigned __int16 (*)[116])v15,
      (unsigned int *)&pProcessUIContext,
      &v28);
    spGlomTarget.ptr_ = 0LL;
    spGlomAnchor.ptr_ = 0LL;
    *v36 = v22;
    *v37 = ptr;
    *v38 = v17;
    *v34 = v13;
  }
LABEL_37:
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    &activity,
    ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spGlomAnchor);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spGlomTarget);
  activity.__vftable = (ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity_vtbl *)ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity::`vftable';
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(&activity);
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(&activity);
  return (unsigned int)ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground;
}
