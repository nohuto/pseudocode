/*
 * XREFs of ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x1804ACDB0
 * Callers:
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x1804AC7A4 (-_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180073D44 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z @ 0x1800E2600 (--4-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18012FD24 (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x18015A798 (-GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPE.c)
 *     ?Instance@ProjectionManagerTelemetry@@KAPEAV1@XZ @ 0x180164ADC (-Instance@ProjectionManagerTelemetry@@KAPEAV1@XZ.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x180164B68 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     SHIsSameObject_14 @ 0x18041D638 (SHIsSameObject_14.c)
 *     ??$ScreenMode@AEBW40CProjectionManager@@@_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAAXAEBW4ScreenMode@CProjectionManager@@@Z @ 0x1804A871C (--$ScreenMode@AEBW40CProjectionManager@@@_DoStartProjectingActivity@ProjectionManagerTelemetry@@.c)
 *     ??$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z @ 0x1804A87C4 (--$TraceDbgMsg@AEAY0GB@$$CBG@ProjectionManagerTelemetry@@SAXAEAY0GB@$$CBG@Z.c)
 *     ??0?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1804A899C (--0-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ??1_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAA@XZ @ 0x1804A8D78 (--1_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAA@XZ.c)
 *     _lambda_85c6c96986d9d58e383da80985a20ba1_::operator() @ 0x1804A8E4C (_lambda_85c6c96986d9d58e383da80985a20ba1_--operator().c)
 *     ?Add@CProjectingAppList@@QEAAJPEAUIProjectionContext@@@Z @ 0x1804A9014 (-Add@CProjectingAppList@@QEAAJPEAUIProjectionContext@@@Z.c)
 *     ?GetAndRemove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAU2@@Z @ 0x1804A991C (-GetAndRemove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAU2@@Z.c)
 *     ?StartActivity@_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGKK@Z @ 0x1804AAE28 (-StartActivity@_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplica.c)
 *     ?Stop@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1804AB35C (-Stop@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?_GetCachedScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ @ 0x1804AE188 (-_GetCachedScreenMode@CProjectionManager@@AEAA-AW4ScreenMode@1@XZ.c)
 *     ?_GetPrimaryMonitor@CProjectionManager@@AEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x1804AE390 (-_GetPrimaryMonitor@CProjectionManager@@AEAAJPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?_MaximizeViewOnCurrentMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x1804AE55C (-_MaximizeViewOnCurrentMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?_MoveToNextMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x1804AE6C0 (-_MoveToNextMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_.c)
 *     ?_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x1804AEAE0 (-_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonit.c)
 *     ?GetHMONITORFromDeviceId@@YAJPEBGPEAPEAUHMONITOR__@@@Z @ 0x1804AF640 (-GetHMONITORFromDeviceId@@YAJPEBGPEAPEAUHMONITOR__@@@Z.c)
 */

__int64 __fastcall CProjectionManager::_DoStartProjecting(
        __int64 a1,
        struct IImmersiveApplication *a2,
        struct IUnknown *a3,
        struct IImmersiveMonitor *a4,
        const WCHAR *pwsz,
        char a6,
        char a7,
        struct IProjectionContext *a8)
{
  int HMONITORFromDeviceId; // eax
  int ViewForApplication; // edi
  __int64 v13; // rdx
  wil::TraceLoggingProvider *v14; // rax
  ProjectionManagerTelemetry *v15; // rax
  __int64 v16; // rbx
  wil::TraceLoggingProvider *v17; // rax
  ProjectionManagerTelemetry *v18; // rax
  HMONITOR v19; // rbx
  wil::TraceLoggingProvider *v20; // rax
  ProjectionManagerTelemetry *v21; // rax
  void **GITSitePtr; // rax
  struct IApplicationView **v23; // r9
  struct IApplicationView *v24; // rbx
  int v25; // eax
  int v26; // edi
  int Monitor; // eax
  __int64 v28; // rdx
  wil::TraceLoggingProvider *v29; // rax
  ProjectionManagerTelemetry *v30; // rax
  int PrimaryMonitor; // eax
  __int64 v32; // rdx
  __int64 v33; // rdi
  char v34; // di
  __int64 *v35; // rcx
  int v36; // eax
  int v37; // eax
  __int64 v38; // rdx
  wil::TraceLoggingProvider *v39; // rax
  ProjectionManagerTelemetry *v40; // rax
  int v41; // eax
  __int64 v42; // r9
  __int64 v43; // rdx
  int v44; // eax
  struct IImmersiveMonitor *v46; // [rsp+40h] [rbp-C0h] BYREF
  struct IApplicationView *v47; // [rsp+48h] [rbp-B8h] BYREF
  void *v48; // [rsp+50h] [rbp-B0h] BYREF
  struct IUnknown *v49; // [rsp+58h] [rbp-A8h] BYREF
  struct IImmersiveMonitor *v50; // [rsp+60h] [rbp-A0h] BYREF
  HMONITOR v51; // [rsp+68h] [rbp-98h] BYREF
  int v52; // [rsp+70h] [rbp-90h] BYREF
  struct IProjectionContext *v53; // [rsp+78h] [rbp-88h] BYREF
  __int128 v54; // [rsp+80h] [rbp-80h]
  struct IProjectionContext **v55; // [rsp+90h] [rbp-70h]
  __int128 v56; // [rsp+98h] [rbp-68h] BYREF
  struct IProjectionContext **v57; // [rsp+A8h] [rbp-58h]
  char v58; // [rsp+B0h] [rbp-50h]
  __int64 v59[40]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+158h]

  v53 = a8;
  v49 = a3;
  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v59,
    (__int64)"_DoStartProjectingActivity");
  v59[0] = (__int64)&ProjectionManagerTelemetry::_DoStartProjectingActivity::`vftable';
  ProjectionManagerTelemetry::_DoStartProjectingActivity::StartActivity(
    (ProjectionManagerTelemetry::_DoStartProjectingActivity *)v59,
    a2,
    (struct IImmersiveApplication *)v49,
    a4,
    pwsz,
    a6,
    a7);
  (*(void (__fastcall **)(struct IProjectionContext *, struct IImmersiveApplication *))(*(_QWORD *)v53 + 88LL))(v53, a2);
  v50 = 0LL;
  if ( !pwsz )
    goto LABEL_11;
  HMONITORFromDeviceId = GetHMONITORFromDeviceId((const unsigned __int16 *)pwsz, &v51);
  ViewForApplication = HMONITORFromDeviceId;
  if ( HMONITORFromDeviceId >= 0 )
  {
    v14 = ProjectionManagerTelemetry::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v14) )
    {
      v15 = ProjectionManagerTelemetry::Instance();
      ProjectionManagerTelemetry::TraceDbgMsg_(
        v15,
        L"CProjectionManager::_DoStartProjecting() GetHMONITORFromDeviceId() succeeded hTargetDisplay found!");
    }
    v16 = *(_QWORD *)(a1 + 240);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
    HMONITORFromDeviceId = (*(__int64 (__fastcall **)(__int64, HMONITOR, struct IImmersiveMonitor **))(*(_QWORD *)v16 + 48LL))(
                             v16,
                             v51,
                             &v50);
    ViewForApplication = HMONITORFromDeviceId;
    if ( HMONITORFromDeviceId < 0 )
    {
      v13 = 951LL;
      goto LABEL_8;
    }
    v17 = ProjectionManagerTelemetry::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v17) )
    {
      v18 = ProjectionManagerTelemetry::Instance();
      ProjectionManagerTelemetry::TraceDbgMsg_(
        v18,
        L"CProjectionManager::_DoStartProjecting() _spMonitorMgr->GetFromHandle() succeeded specifiedTargetDisplay (IImmer"
         "siveMonitor) found!");
    }
LABEL_11:
    v19 = 0LL;
    v51 = 0LL;
    if ( !v49 )
      goto LABEL_24;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
    if ( (int)CProjectingAppList::GetAndRemove(
                (RTL_SRWLOCK *)(a1 + 168),
                (struct IImmersiveApplication *)v49,
                (struct IImmersiveApplication **)&v51) >= 0 )
    {
      v19 = v51;
      if ( !(unsigned int)SHIsSameObject_14((struct IUnknown *)v51, (struct IUnknown *)a2) )
        goto LABEL_24;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
LABEL_23:
      v19 = v51;
LABEL_24:
      *((_QWORD *)&v54 + 1) = a1;
      *(_QWORD *)&v54 = &v49;
      v58 = 1;
      v55 = &v53;
      v57 = &v53;
      v56 = v54;
      LODWORD(v48) = CProjectionManager::_GetCachedScreenMode(a1);
      v26 = (int)v48;
      ProjectionManagerTelemetry::_DoStartProjectingActivity::ScreenMode<enum CProjectionManager::ScreenMode const &>(
        (__int64)v59,
        (int *)&v48);
      if ( v26 == 3 )
      {
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoStartProjecting - i"
                                                                               "n multi-mon extend mode");
        v47 = 0LL;
        if ( v49 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
          Monitor = ((__int64 (__fastcall *)(struct IUnknown *, struct IApplicationView **))v49->__vftable[9].Release)(
                      v49,
                      &v47);
          ViewForApplication = Monitor;
          if ( Monitor < 0 )
          {
            v28 = 1005LL;
LABEL_62:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v28,
              (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
              (const char *)(unsigned int)Monitor);
LABEL_73:
            v35 = (__int64 *)&v47;
LABEL_74:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v35);
LABEL_83:
            v58 = 0;
            lambda_85c6c96986d9d58e383da80985a20ba1_::operator()((__int64)&v56);
            goto LABEL_104;
          }
          Monitor = (*(__int64 (__fastcall **)(struct IApplicationView *, int *))(*(_QWORD *)v47 + 56LL))(v47, &v52);
          ViewForApplication = Monitor;
          if ( Monitor < 0 )
          {
            v28 = 1006LL;
            goto LABEL_62;
          }
          LODWORD(v48) = 0;
          if ( v52 )
          {
            if ( !v50 )
              goto LABEL_52;
            Monitor = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, void **))(*(_QWORD *)v50 + 56LL))(
                        v50,
                        &v48);
            ViewForApplication = Monitor;
            if ( Monitor < 0 )
            {
              v28 = 1031LL;
              goto LABEL_62;
            }
            if ( (_DWORD)v48 )
            {
              v33 = *(_QWORD *)(a1 + 240);
              v46 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
              PrimaryMonitor = (*(__int64 (__fastcall **)(__int64, __int64, struct IApplicationView *, struct IImmersiveMonitor **))(*(_QWORD *)v33 + 104LL))(
                                 v33,
                                 1LL,
                                 v47,
                                 &v46);
              ViewForApplication = PrimaryMonitor;
              if ( PrimaryMonitor < 0 )
              {
                v32 = 1038LL;
                goto LABEL_72;
              }
              PrimaryMonitor = CProjectionManager::_SwitchAppToThisMonitor(
                                 (CProjectionManager *)a1,
                                 (struct IImmersiveApplication *)v49,
                                 v46,
                                 0);
              ViewForApplication = PrimaryMonitor;
              if ( PrimaryMonitor < 0 )
              {
                v32 = 1039LL;
                goto LABEL_72;
              }
LABEL_49:
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
              Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v46);
              v47 = v46;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
            }
          }
          else
          {
            if ( !v50 )
              goto LABEL_35;
            Monitor = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, void **))(*(_QWORD *)v50 + 56LL))(
                        v50,
                        &v48);
            ViewForApplication = Monitor;
            if ( Monitor < 0 )
            {
              v28 = 1013LL;
              goto LABEL_62;
            }
            if ( !(_DWORD)v48 )
            {
LABEL_35:
              v29 = ProjectionManagerTelemetry::Instance();
              if ( wil::TraceLoggingProvider::IsEnabled_(v29) )
              {
                v30 = ProjectionManagerTelemetry::Instance();
                ProjectionManagerTelemetry::TraceDbgMsg_(
                  v30,
                  L"CProjectionManager::_DoStartProjecting - move anchor view on the primary screen");
              }
              v46 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
              PrimaryMonitor = CProjectionManager::_GetPrimaryMonitor((CProjectionManager *)a1, &v46);
              ViewForApplication = PrimaryMonitor;
              if ( PrimaryMonitor < 0 )
              {
                v32 = 1020LL;
LABEL_72:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)v32,
                  (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
                  (const char *)(unsigned int)PrimaryMonitor);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
                goto LABEL_73;
              }
              PrimaryMonitor = CProjectionManager::_SwitchAppToThisMonitor(
                                 (CProjectionManager *)a1,
                                 (struct IImmersiveApplication *)v49,
                                 v46,
                                 0);
              ViewForApplication = PrimaryMonitor;
              if ( PrimaryMonitor < 0 )
              {
                v32 = 1021LL;
                goto LABEL_72;
              }
              goto LABEL_49;
            }
          }
        }
        else
        {
          Microsoft::WRL::ComPtr<IImmersiveMonitor>::operator=((__int64 *)&v47, (__int64)a4);
        }
        if ( v50 )
        {
          ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoStartProjecting -"
                                                                                 " specifiedTargetDisplay != nullptr");
          v46 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
          PrimaryMonitor = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, struct IImmersiveMonitor **))(*(_QWORD *)a2 + 232LL))(
                             a2,
                             &v46);
          ViewForApplication = PrimaryMonitor;
          if ( PrimaryMonitor < 0 )
          {
            v32 = 1082LL;
            goto LABEL_72;
          }
          PrimaryMonitor = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, struct IImmersiveMonitor *, void **))(*(_QWORD *)v46 + 96LL))(
                             v46,
                             v50,
                             &v48);
          ViewForApplication = PrimaryMonitor;
          if ( PrimaryMonitor < 0 )
          {
            v32 = 1084LL;
            goto LABEL_72;
          }
          if ( (_DWORD)v48 )
          {
            PrimaryMonitor = CProjectionManager::_MaximizeViewOnCurrentMonitor((CProjectionManager *)a1, a2);
            ViewForApplication = PrimaryMonitor;
            if ( PrimaryMonitor < 0 )
            {
              v32 = 1088LL;
              goto LABEL_72;
            }
          }
          else
          {
            ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoStartProjecting"
                                                                                   " - specifiedTargetDisplay move view t"
                                                                                   "o the target display");
            PrimaryMonitor = CProjectionManager::_SwitchAppToThisMonitor((CProjectionManager *)a1, a2, v50, 1);
            ViewForApplication = PrimaryMonitor;
            if ( PrimaryMonitor < 0 )
            {
              v32 = 1093LL;
              goto LABEL_72;
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
LABEL_76:
          if ( v49 )
          {
            ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoStartProjecting"
                                                                                   " - pGlomAnchor != nullptr => StealFor"
                                                                                   "egroundActivateGlom");
            v36 = (*(__int64 (__fastcall **)(_QWORD, struct IUnknown *))(**(_QWORD **)(a1 + 248) + 24LL))(
                    *(_QWORD *)(a1 + 248),
                    v49);
            if ( v36 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x44D,
                (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
                (const char *)(unsigned int)v36);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
          goto LABEL_80;
        }
LABEL_52:
        ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::_DoStartProjecting - s"
                                                                               "pecifiedTargetDisplay == nullptr");
        if ( (a6 & 2) == 0 )
          goto LABEL_60;
        v46 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
        PrimaryMonitor = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, struct IImmersiveMonitor **))(*(_QWORD *)a2 + 232LL))(
                           a2,
                           &v46);
        ViewForApplication = PrimaryMonitor;
        if ( PrimaryMonitor < 0 )
        {
          v32 = 1059LL;
          goto LABEL_72;
        }
        PrimaryMonitor = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *))(*(_QWORD *)v46 + 56LL))(
                           v46,
                           &v52);
        ViewForApplication = PrimaryMonitor;
        if ( PrimaryMonitor < 0 )
        {
          v32 = 1060LL;
          goto LABEL_72;
        }
        v34 = -(v52 != 0);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
        if ( (v34 & 1) != 0 )
        {
LABEL_60:
          Monitor = CProjectionManager::_MoveToNextMonitor((CProjectionManager *)a1, a2, v47, 1);
          ViewForApplication = Monitor;
          if ( Monitor < 0 )
          {
            v28 = 1069LL;
            goto LABEL_62;
          }
        }
        else
        {
          Monitor = CProjectionManager::_MaximizeViewOnCurrentMonitor((CProjectionManager *)a1, a2);
          ViewForApplication = Monitor;
          if ( Monitor < 0 )
          {
            v28 = 1073LL;
            goto LABEL_62;
          }
        }
        goto LABEL_76;
      }
      v39 = ProjectionManagerTelemetry::Instance();
      if ( wil::TraceLoggingProvider::IsEnabled_(v39) )
      {
        v40 = ProjectionManagerTelemetry::Instance();
        ProjectionManagerTelemetry::TraceDbgMsg_(v40, L"CProjectionManager::_DoStartProjecting - single monitor case");
      }
      if ( v50 )
      {
        v46 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
        v41 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, struct IImmersiveMonitor **))(*(_QWORD *)a2 + 232LL))(
                a2,
                &v46);
        ViewForApplication = v41;
        if ( v41 < 0 )
        {
          v42 = (unsigned int)v41;
          v43 = 1112LL;
LABEL_93:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v43,
            (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
            (const char *)v42);
          v35 = (__int64 *)&v46;
          goto LABEL_74;
        }
        v44 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, struct IImmersiveMonitor *, void **))(*(_QWORD *)v46 + 96LL))(
                v46,
                v50,
                &v48);
        ViewForApplication = v44;
        if ( v44 < 0 )
        {
          v42 = (unsigned int)v44;
          v43 = 1114LL;
          goto LABEL_93;
        }
        if ( !(_DWORD)v48 )
        {
          ViewForApplication = -2147023728;
          v43 = 1115LL;
          v42 = 2147943568LL;
          goto LABEL_93;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
      }
      v37 = CProjectionManager::_MaximizeViewOnCurrentMonitor((CProjectionManager *)a1, a2);
      ViewForApplication = v37;
      if ( v37 >= 0 )
      {
        if ( (a6 & 2) != 0
          || (v37 = (*(__int64 (__fastcall **)(_QWORD, struct IImmersiveApplication *))(**(_QWORD **)(a1 + 248) + 24LL))(
                      *(_QWORD *)(a1 + 248),
                      a2),
              ViewForApplication = v37,
              v37 >= 0) )
        {
LABEL_80:
          v37 = CProjectingAppList::Add((RTL_SRWLOCK *)(a1 + 168), v53);
          ViewForApplication = v37;
          if ( v37 >= 0 )
          {
            if ( v19 && v49 )
              (*(void (__fastcall **)(_QWORD, HMONITOR))(**(_QWORD **)(a1 + 248) + 56LL))(*(_QWORD *)(a1 + 248), v19);
            wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
              v59,
              0);
            ViewForApplication = 0;
            goto LABEL_104;
          }
          v38 = 1128LL;
          goto LABEL_82;
        }
        v38 = 1123LL;
      }
      else
      {
        v38 = 1119LL;
      }
LABEL_82:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v38,
        (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        (const char *)(unsigned int)v37);
      goto LABEL_83;
    }
    v20 = ProjectionManagerTelemetry::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v20) )
    {
      v21 = ProjectionManagerTelemetry::Instance();
      ProjectionManagerTelemetry::TraceDbgMsg_(
        v21,
        L"CProjectionManager::_DoStartProjecting() save the original anchor view position begin.");
    }
    v47 = 0LL;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v47);
    GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr((CWRLObjectWithGITSite *)(a1 + 24), &v48);
    ViewForApplication = ApplicationViewHelpers::GetViewForApplication((IUnknown *)*GITSitePtr, v49, &v47, v23);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&v48);
    if ( ViewForApplication >= 0 )
    {
      v24 = v47;
      v46 = 0LL;
      Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease((__int64 *)&v46);
      v25 = (*(__int64 (__fastcall **)(struct IApplicationView *, GUID *, struct IImmersiveMonitor **))(*(_QWORD *)v24 + 80LL))(
              v24,
              &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6,
              &v46);
      ViewForApplication = v25;
      if ( v25 >= 0 )
      {
        (*(void (__fastcall **)(struct IProjectionContext *, struct IImmersiveMonitor *))(*(_QWORD *)v53 + 104LL))(
          v53,
          v46);
        Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease((__int64 *)&v46);
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v47);
        goto LABEL_23;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3D0,
        (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        (const char *)(unsigned int)v25);
      Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease((__int64 *)&v46);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3CD,
        (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        (const char *)(unsigned int)ViewForApplication);
    }
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v47);
LABEL_104:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
    goto LABEL_105;
  }
  v13 = 948LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
    (const char *)(unsigned int)HMONITORFromDeviceId);
LABEL_105:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
  ProjectionManagerTelemetry::_DoStartProjectingActivity::~_DoStartProjectingActivity((ProjectionManagerTelemetry::_DoStartProjectingActivity *)v59);
  return (unsigned int)ViewForApplication;
}
