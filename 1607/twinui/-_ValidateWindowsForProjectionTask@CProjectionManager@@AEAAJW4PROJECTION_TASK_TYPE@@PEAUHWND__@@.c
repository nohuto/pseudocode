/*
 * XREFs of ?_ValidateWindowsForProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEAPEAUIImmersiveApplication@@2PEAW4GlomFlags@1@3@Z @ 0x1804AF06C
 * Callers:
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x1804AC7A4 (-_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z @ 0x1801649FC (-IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z.c)
 *     ?Instance@ProjectionManagerTelemetry@@KAPEAV1@XZ @ 0x180164ADC (-Instance@ProjectionManagerTelemetry@@KAPEAV1@XZ.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x180164B68 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$IsDesktopAnchor@AEA_N@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXAEA_N@Z @ 0x1804A821C (--$IsDesktopAnchor@AEA_N@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@Q.c)
 *     ??$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z @ 0x1804A87C4 (--$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z.c)
 *     ??$TraceDbgMsg@AEAY0FE@$$CBGAEAPEAUHWND__@@@ProjectionManagerTelemetry@@SAXAEAY0FE@$$CBGAEAPEAUHWND__@@@Z @ 0x1804A87FC (--$TraceDbgMsg@AEAY0FE@$$CBGAEAPEAUHWND__@@@ProjectionManagerTelemetry@@SAXAEAY0FE@$$CBGAEAPEAUH.c)
 *     ??0?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1804A899C (--0-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ??1?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1804A8BA0 (--1-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?Destroy@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1804A91C8 (-Destroy@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ?StartActivity@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXIPEAUHWND__@@0@Z @ 0x1804AB234 (-StartActivity@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXIPEAUH.c)
 *     ?Stop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1804AB35C (-Stop@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?_CalculateGlomFlags@CProjectionManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@PEAW4GlomFlags@1@@Z @ 0x1804AC5E0 (-_CalculateGlomFlags@CProjectionManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@PEAW4Glo.c)
 *     ?GetProcessTypeFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAW4PROCESS_UICONTEXT@@@Z @ 0x180590364 (-GetProcessTypeFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAW4PROCESS_UICONTEXT@@@Z.c)
 *     ?ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity@@YAJPEBG@Z @ 0x180591C80 (-ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity.c)
 */

__int64 __fastcall CProjectionManager::_ValidateWindowsForProjectionTask(
        __int64 a1,
        int a2,
        HWND a3,
        CallerIdentity *a4,
        struct IImmersiveApplication **a5,
        struct IImmersiveApplication **a6,
        unsigned int *a7,
        unsigned int *a8)
{
  bool v12; // bl
  unsigned int v13; // esi
  struct IImmersiveApplication *v14; // r14
  enum PROCESS_UICONTEXT *v15; // r8
  int ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground; // ebx
  unsigned int v17; // r12d
  wil::TraceLoggingProvider *v18; // rax
  ProjectionManagerTelemetry *v19; // rax
  const unsigned __int16 *v20; // rdx
  struct IUnknown *v21; // r15
  wil::TraceLoggingProvider *v22; // rax
  ProjectionManagerTelemetry *v23; // rax
  struct IUnknown *v24; // rbx
  wil::TraceLoggingProvider *v25; // rax
  ProjectionManagerTelemetry *v26; // rax
  _QWORD *v27; // rdx
  unsigned __int16 *v28; // rcx
  int v29; // eax
  wil::TraceLoggingProvider *v30; // rax
  ProjectionManagerTelemetry *v31; // rax
  wil::TraceLoggingProvider *v32; // rax
  ProjectionManagerTelemetry *v33; // rax
  struct IImmersiveApplication *v34; // r15
  wil::TraceLoggingProvider *v35; // rax
  ProjectionManagerTelemetry *v36; // rax
  bool v38[4]; // [rsp+20h] [rbp-E0h] BYREF
  int v39; // [rsp+24h] [rbp-DCh]
  unsigned int v40; // [rsp+28h] [rbp-D8h] BYREF
  struct IImmersiveApplication *v41; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v42; // [rsp+38h] [rbp-C8h] BYREF
  struct IImmersiveApplication *v43; // [rsp+40h] [rbp-C0h] BYREF
  CallerIdentity *v44; // [rsp+48h] [rbp-B8h] BYREF
  HWND__ v45; // [rsp+50h] [rbp-B0h] BYREF
  struct IUnknown *v46; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v47; // [rsp+60h] [rbp-A0h]
  __int64 v48; // [rsp+68h] [rbp-98h]
  HWND v49; // [rsp+70h] [rbp-90h] BYREF
  unsigned int *v50; // [rsp+78h] [rbp-88h]
  HWND v51; // [rsp+80h] [rbp-80h]
  struct IImmersiveApplication **v52; // [rsp+88h] [rbp-78h]
  struct IImmersiveApplication **v53; // [rsp+90h] [rbp-70h]
  unsigned int *v54; // [rsp+98h] [rbp-68h]
  __int64 v55[40]; // [rsp+A0h] [rbp-60h] BYREF

  v39 = a2;
  v52 = a5;
  v53 = a6;
  v54 = a7;
  v50 = a8;
  v51 = a3;
  v49 = a3;
  v44 = a4;
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v55,
    (__int64)"_ValidateWindowsForProjectionTaskActivity");
  v55[0] = (__int64)&ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity::`vftable';
  ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity::StartActivity(
    (ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity *)v55,
    a2,
    a3,
    (HWND)a4);
  *a5 = 0LL;
  v12 = 0;
  *a6 = 0LL;
  v13 = 0;
  *a7 = 0;
  v14 = 0LL;
  *a8 = 0;
  v43 = 0LL;
  v41 = 0LL;
  v42 = 0;
  v40 = 0;
  if ( (int)CallerIdentity::GetProcessTypeFromWindow(a4, &v45, v15) >= 0 )
    v12 = v45.unused != 1;
  v38[0] = v12;
  ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity::IsDesktopAnchor<bool &>(
    (__int64)v55,
    (__int64)v38);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
  ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = CProjectionManager::_CalculateGlomFlags(
                                                                      (CProjectionManager *)a1,
                                                                      a3,
                                                                      &v43,
                                                                      (enum CProjectionManager::GlomFlags *)&v42);
  if ( ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground < 0 )
  {
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[84],HWND__ * &>(
      L"Projection validation - target window 0x%p not found; returning failure",
      &v49);
    ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = -2147024809;
    goto LABEL_48;
  }
  if ( !v38[0] )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
    ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = CProjectionManager::_CalculateGlomFlags(
                                                                        (CProjectionManager *)a1,
                                                                        (HWND)a4,
                                                                        &v41,
                                                                        (enum CProjectionManager::GlomFlags *)&v40);
    if ( ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground >= 0 )
    {
      v14 = v41;
      v13 = v40;
      goto LABEL_9;
    }
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[84],HWND__ * &>(
      L"Projection validation - anchor window 0x%p not found; returning failure",
      &v44);
    v14 = v41;
    ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = -2147024809;
    v13 = v40;
  }
  if ( ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground < 0 )
    goto LABEL_48;
LABEL_9:
  v17 = v42;
  if ( v38[0] )
  {
LABEL_36:
    v29 = v39;
    goto LABEL_37;
  }
  if ( (v42 & 4) == 0 && (v13 & 4) == 0 )
  {
    v18 = ProjectionManagerTelemetry::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v18) )
    {
      v19 = ProjectionManagerTelemetry::Instance();
      ProjectionManagerTelemetry::TraceDbgMsg_(
        v19,
        L"Projection validation - neither target window nor anchor window is in foreground based on glom flags; check app "
         "foreground privileges.");
    }
    v46 = 0LL;
    v47 = 0LL;
    v48 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v46);
    v47 = -1LL;
    v48 = -1LL;
    ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, struct IUnknown **))(*(_QWORD *)v14 + 32LL))(
                                                                        v14,
                                                                        &v46);
    if ( ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground >= 0 )
    {
      ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = CallerIdentity::ApiPolicyChecker::ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(
                                                                          v46,
                                                                          v20);
      if ( ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground < 0 )
      {
        v24 = v46;
        v25 = ProjectionManagerTelemetry::Instance();
        if ( wil::TraceLoggingProvider::IsEnabled_(v25) )
        {
          v26 = ProjectionManagerTelemetry::Instance();
          ProjectionManagerTelemetry::TraceDbgMsg_(
            v26,
            L"Projection validation - ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(%ls) failed; returning failure",
            v24);
        }
        ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = -2147024809;
      }
      else
      {
        v21 = v46;
        v22 = ProjectionManagerTelemetry::Instance();
        if ( wil::TraceLoggingProvider::IsEnabled_(v22) )
        {
          v23 = ProjectionManagerTelemetry::Instance();
          ProjectionManagerTelemetry::TraceDbgMsg_(
            v23,
            L"Projection validation - ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(%ls) succeeded.",
            v21);
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v46);
    goto LABEL_36;
  }
  if ( (v13 & 1) == 0 )
  {
    v27 = &v44;
    v28 = L"Projection validation - anchor window 0x%p not presented in glom; returning failure";
LABEL_25:
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[84],HWND__ * &>(v28, v27);
LABEL_26:
    ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = -2147024809;
    goto LABEL_48;
  }
  v29 = v39;
  if ( !v39 )
  {
    if ( CProjectingAppList::IsProjectedView((RTL_SRWLOCK *)(a1 + 168), v14) )
    {
      v30 = ProjectionManagerTelemetry::Instance();
      if ( wil::TraceLoggingProvider::IsEnabled_(v30) )
      {
        v31 = ProjectionManagerTelemetry::Instance();
        ProjectionManagerTelemetry::TraceDbgMsg_(
          v31,
          L"Projection validation - anchor window is a previously projected window; returning failure.");
      }
      goto LABEL_26;
    }
    if ( (*(int (__fastcall **)(_QWORD, struct IImmersiveApplication *, CallerIdentity **))(**(_QWORD **)(a1 + 248)
                                                                                          + 40LL))(
           *(_QWORD *)(a1 + 248),
           v14,
           &v44) >= 0
      && v44 == (CallerIdentity *)v51 )
    {
      v32 = ProjectionManagerTelemetry::Instance();
      if ( wil::TraceLoggingProvider::IsEnabled_(v32) )
      {
        v33 = ProjectionManagerTelemetry::Instance();
        ProjectionManagerTelemetry::TraceDbgMsg_(
          v33,
          L"Projection validation - target window is the app main window; returning failure.");
      }
      ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = -2147024809;
    }
    goto LABEL_36;
  }
LABEL_37:
  if ( ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground < 0 )
    goto LABEL_48;
  v34 = v43;
  if ( v29 && v29 != 3 )
  {
    if ( (v17 & 1) == 0 )
    {
      v27 = &v49;
      v28 = L"Projection validation - target window 0x%p not presented in glom; returning failure";
      goto LABEL_25;
    }
    if ( !CProjectingAppList::IsProjectedView((RTL_SRWLOCK *)(a1 + 168), v43) )
    {
      ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"Projection validation - target window is not"
                                                                             " a projected window; returning failure");
      ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground = -2147024809;
    }
  }
  if ( ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground >= 0 )
  {
    v35 = ProjectionManagerTelemetry::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v35) )
    {
      v36 = ProjectionManagerTelemetry::Instance();
      ProjectionManagerTelemetry::TraceDbgMsg_(
        v36,
        L"CProjectionManager::_ValidateWindowsForProjectionTask - validation passed: target flags = 0x%x, anchor flags = 0x%x",
        v17,
        v13);
    }
    v43 = 0LL;
    v41 = 0LL;
    *v52 = v34;
    *v53 = v14;
    *v54 = v17;
    *v50 = v13;
  }
LABEL_48:
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v55,
    ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
  v55[0] = (__int64)&ProjectionManagerTelemetry::_ValidateWindowsForProjectionTaskActivity::`vftable';
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v55);
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v55);
  return (unsigned int)ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground;
}
