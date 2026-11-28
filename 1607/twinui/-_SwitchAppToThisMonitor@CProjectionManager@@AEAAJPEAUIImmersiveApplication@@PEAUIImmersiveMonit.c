/*
 * XREFs of ?_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x1804AEAE0
 * Callers:
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x1804ACDB0 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x1804AD70C (-_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1.c)
 *     ?_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4GlomFlags@1@2@Z @ 0x1804AD9F0 (-_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4G.c)
 *     ?_MoveToNextMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x1804AE6C0 (-_MoveToNextMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18004364C (-InternalRelease@-$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180073D44 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18012FD24 (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x18015A798 (-GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPE.c)
 *     ?Instance@ProjectionManagerTelemetry@@KAPEAV1@XZ @ 0x180164ADC (-Instance@ProjectionManagerTelemetry@@KAPEAV1@XZ.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x180164B68 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@V1@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@@012@AEAUtagRECT@@@Z @ 0x1804A8520 (--$MakeAndInitialize@VCCommonApplicationViewPosition@@V1@AEAUtagRECT@@@Details@WRL@_ea_1804A8520.c)
 *     ?_IsFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAH@Z @ 0x1804AE3F8 (-_IsFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAH@Z.c)
 *     ?_ShowFullScreenView@CProjectionManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z @ 0x1804AEA3C (-_ShowFullScreenView@CProjectionManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z.c)
 */

__int64 __fastcall CProjectionManager::_SwitchAppToThisMonitor(
        CProjectionManager *this,
        struct IUnknown *a2,
        struct IImmersiveMonitor *a3,
        char a4)
{
  CWRLObjectWithGITSite *v7; // r15
  void **v8; // rax
  struct IApplicationView **v9; // r9
  HRESULT ViewForApplication; // ebx
  struct IApplicationView *v11; // rbx
  int v12; // eax
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rdx
  signed int v16; // edx
  int v17; // eax
  signed int v18; // ecx
  int v19; // ebx
  int v20; // r14d
  int v21; // eax
  int v22; // eax
  int v23; // eax
  void **v24; // rax
  unsigned __int64 v25; // r9
  __int64 v26; // rdx
  int v27; // eax
  CWRLObjectWithGITSite *v28; // r14
  void **GITSitePtr; // rax
  void **v30; // rax
  struct IApplicationView **v31; // r9
  unsigned __int64 v32; // r9
  __int64 v33; // rdx
  int v34; // eax
  int v35; // eax
  CProjectionManager *v36; // rcx
  __int64 v37; // rdx
  wil::TraceLoggingProvider *v39; // rax
  ProjectionManagerTelemetry *v40; // rax
  void *ppvOut; // [rsp+30h] [rbp-49h] BYREF
  void *v42; // [rsp+38h] [rbp-41h] BYREF
  struct IApplicationView *v43; // [rsp+40h] [rbp-39h] BYREF
  __int128 v44; // [rsp+48h] [rbp-31h] BYREF
  __int64 v45; // [rsp+58h] [rbp-21h] BYREF
  __int64 v46; // [rsp+60h] [rbp-19h] BYREF
  int v47; // [rsp+68h] [rbp-11h] BYREF
  int v48; // [rsp+70h] [rbp-9h] BYREF
  int v49; // [rsp+74h] [rbp-5h]
  int v50; // [rsp+78h] [rbp-1h]
  int v51; // [rsp+7Ch] [rbp+3h]
  int v52; // [rsp+80h] [rbp+7h] BYREF
  int v53; // [rsp+84h] [rbp+Bh]
  int v54; // [rsp+88h] [rbp+Fh]
  int v55; // [rsp+8Ch] [rbp+13h]
  int v56; // [rsp+90h] [rbp+17h] BYREF
  int v57; // [rsp+94h] [rbp+1Bh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  if ( a4 || (int)CProjectionManager::_IsFullScreen(this, (struct IImmersiveApplication *)a2, &v47) >= 0 && v47 )
  {
    v42 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v42);
    v28 = (CProjectionManager *)((char *)this + 24);
    GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr((CProjectionManager *)((char *)this + 24), (void **)&v44);
    ViewForApplication = IUnknown_QueryService(
                           (IUnknown *)*GITSitePtr,
                           &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
                           &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
                           &v42);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&v44);
    if ( ViewForApplication < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x55E,
        (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        (const char *)(unsigned int)ViewForApplication);
LABEL_64:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v42);
      return (unsigned int)ViewForApplication;
    }
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&ppvOut);
    v30 = CWRLObjectWithGITSite::_GetGITSitePtr(v28, (void **)&v44);
    ViewForApplication = ApplicationViewHelpers::GetViewForApplication(
                           (IUnknown *)*v30,
                           a2,
                           (struct IApplicationView **)&ppvOut,
                           v31);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&v44);
    if ( ViewForApplication >= 0 )
    {
      v34 = (*(__int64 (__fastcall **)(void *, void *, _QWORD, struct IImmersiveMonitor *, int))(*(_QWORD *)v42 + 64LL))(
              v42,
              ppvOut,
              0LL,
              a3,
              3);
      ViewForApplication = v34;
      if ( v34 >= 0 )
      {
        v43 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
        v35 = ((__int64 (__fastcall *)(struct IUnknown *, struct IApplicationView **))a2->__vftable[9].Release)(
                a2,
                &v43);
        ViewForApplication = v35;
        if ( v35 >= 0 )
        {
          v35 = CProjectionManager::_ShowFullScreenView(v36, (struct IApplicationView *)ppvOut, (IUnknown *)v43);
          ViewForApplication = v35;
          if ( v35 >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
            Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&ppvOut);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v42);
            goto LABEL_67;
          }
          v37 = 1393LL;
        }
        else
        {
          v37 = 1387LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v37,
          (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
          (const char *)(unsigned int)v35);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
        goto LABEL_63;
      }
      v32 = (unsigned int)v34;
      v33 = 1381LL;
    }
    else
    {
      v32 = (unsigned int)ViewForApplication;
      v33 = 1377LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v33,
      (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)v32);
LABEL_63:
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&ppvOut);
    goto LABEL_64;
  }
  v43 = 0LL;
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v43);
  v7 = (CProjectionManager *)((char *)this + 24);
  v8 = CWRLObjectWithGITSite::_GetGITSitePtr((CProjectionManager *)((char *)this + 24), (void **)&v44);
  ViewForApplication = ApplicationViewHelpers::GetViewForApplication((IUnknown *)*v8, a2, &v43, v9);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&v44);
  if ( ViewForApplication < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x579,
      (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)(unsigned int)ViewForApplication);
LABEL_49:
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v43);
    return (unsigned int)ViewForApplication;
  }
  v42 = 0LL;
  v11 = v43;
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease((__int64 *)&v42);
  v12 = (*(__int64 (__fastcall **)(struct IApplicationView *, GUID *, void **))(*(_QWORD *)v11 + 80LL))(
          v11,
          &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6,
          &v42);
  ViewForApplication = v12;
  if ( v12 < 0 )
  {
    v13 = 1403LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)(unsigned int)v12);
LABEL_48:
    Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease((__int64 *)&v42);
    goto LABEL_49;
  }
  v12 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v42 + 24LL))(v42, &v48);
  ViewForApplication = v12;
  if ( v12 < 0 )
  {
    v13 = 1407LL;
    goto LABEL_10;
  }
  v46 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
  v14 = ((__int64 (__fastcall *)(struct IUnknown *, __int64 *))a2->__vftable[9].Release)(a2, &v46);
  ViewForApplication = v14;
  if ( v14 < 0 )
  {
    v15 = 1409LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)(unsigned int)v14);
LABEL_47:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
    goto LABEL_48;
  }
  v14 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v46 + 88LL))(v46, &v56);
  ViewForApplication = v14;
  if ( v14 < 0 )
  {
    v15 = 1411LL;
    goto LABEL_17;
  }
  v14 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *))(*(_QWORD *)a3 + 88LL))(a3, &v52);
  ViewForApplication = v14;
  if ( v14 < 0 )
  {
    v15 = 1414LL;
    goto LABEL_17;
  }
  v16 = v52 + v48 - v56;
  v17 = v52 - v56 + v50;
  v18 = v53 + v49 - v57;
  *(_QWORD *)&v44 = __PAIR64__(v18, v16);
  DWORD2(v44) = v17;
  v19 = v51 - v49;
  HIDWORD(v44) = v53 - v57 + v51;
  v20 = v17 - v16;
  if ( v17 > v54 )
  {
    DWORD2(v44) = v54;
    v16 = v54 - v20;
    if ( v52 > v54 - v20 )
      v16 = v52;
    LODWORD(v44) = v16;
  }
  if ( v16 < v52 )
  {
    v21 = v20 + v52;
    LODWORD(v44) = v52;
    if ( v54 < v20 + v52 )
      v21 = v54;
    DWORD2(v44) = v21;
  }
  if ( v53 - v57 + v51 > v55 )
  {
    HIDWORD(v44) = v55;
    v18 = v55 - v19;
    if ( v53 > v55 - v19 )
      v18 = v53;
    DWORD1(v44) = v18;
  }
  if ( v18 < v53 )
  {
    v22 = v19 + v53;
    DWORD1(v44) = v53;
    if ( v55 < v19 + v53 )
      v22 = v55;
    HIDWORD(v44) = v22;
  }
  v45 = 0LL;
  v23 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,CCommonApplicationViewPosition,tagRECT &>(
          &v45,
          &v44);
  ViewForApplication = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5A8,
      (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)(unsigned int)v23);
LABEL_46:
    Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::InternalRelease(&v45);
    goto LABEL_47;
  }
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v24 = CWRLObjectWithGITSite::_GetGITSitePtr(v7, (void **)&v44);
  ViewForApplication = IUnknown_QueryService(
                         (IUnknown *)*v24,
                         &IID_IImmersiveApplicationManager,
                         &GUID_9886efb0_afb3_4a35_b381_329935b32d5a,
                         &ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&v44);
  if ( ViewForApplication < 0 )
  {
    v25 = (unsigned int)ViewForApplication;
    v26 = 1451LL;
LABEL_45:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v26,
      (__int64)"shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      (const char *)v25);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    goto LABEL_46;
  }
  v27 = (*(__int64 (__fastcall **)(void *, struct IUnknown *, __int64, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
          ppvOut,
          a2,
          v45,
          0LL);
  ViewForApplication = v27;
  if ( v27 < 0 )
  {
    v26 = 1454LL;
LABEL_44:
    v25 = (unsigned int)v27;
    goto LABEL_45;
  }
  v27 = ((__int64 (__fastcall *)(struct IUnknown *, struct IImmersiveMonitor *, _QWORD))a2->__vftable[9].AddRef)(
          a2,
          a3,
          0LL);
  ViewForApplication = v27;
  if ( v27 < 0 )
  {
    v26 = 1457LL;
    goto LABEL_44;
  }
  v27 = (*(__int64 (__fastcall **)(void *, struct IUnknown *, __int64, __int64))(*(_QWORD *)ppvOut + 24LL))(
          ppvOut,
          a2,
          v45,
          1LL);
  ViewForApplication = v27;
  if ( v27 < 0 )
  {
    v26 = 1459LL;
    goto LABEL_44;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::InternalRelease(&v45);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
  Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease((__int64 *)&v42);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v43);
LABEL_67:
  v39 = ProjectionManagerTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v39) )
  {
    v40 = ProjectionManagerTelemetry::Instance();
    ProjectionManagerTelemetry::TraceDbgMsg_(v40, L"CProjectionManager::_SwitchAppToThisMonitor returned S_OK");
  }
  return 0LL;
}
