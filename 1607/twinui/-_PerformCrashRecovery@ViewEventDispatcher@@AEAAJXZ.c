/*
 * XREFs of ?_PerformCrashRecovery@ViewEventDispatcher@@AEAAJXZ @ 0x18011F810
 * Callers:
 *     ?v_PublishServices@ViewEventDispatcher@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x180121B60 (-v_PublishServices@ViewEventDispatcher@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@URecoveredWindowForView@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@URecoveredWindowForView@@@@V?$CSimpleArrayStandardCompareHelper@URecoveredWindowForView@@@@V?$CSimpleArrayStandardMergeHelper@URecoveredWindowForView@@@@@@QEAAJ_K0@Z @ 0x1800088AC (-_EnsureCapacity@-$CTSimpleArray@URecoveredWindowForView@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@URecov.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000AA2C (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ??$ScopeExit@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@details@0@$$QEAV_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@Z @ 0x180025F14 (--$ScopeExit@V_lambda_4c551f96b4d47870eead9a7d5ac91a0d_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_4c551.c)
 *     ?IsLegacyApp@@YAJPEBGPEA_N@Z @ 0x18002A28C (-IsLegacyApp@@YAJPEBGPEA_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VLegacyViewWrapper@@UIViewWrapperInternal@@AEAIPEAUIUnknown@@PEBGPEBGW4ViewLifetimePolicy@1@QEAVViewEventDispatcher@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIViewWrapperInternal@@@WRL@Microsoft@@@012@AEAI$$QEAPEAUIUnknown@@$$QEAPEBG3$$QEAW4ViewLifetimePolicy@LegacyViewWrapper@@$$QEBQEAVViewEventDispatcher@@@Z @ 0x1800CAC00 (--$MakeAndInitialize@VLegacyViewWrapper@@UIViewWrapperInternal@@AEAIPEAUIUnknown@@PEBGPEBGW4View.c)
 *     ??$Start@$$V@CrashRecovery@ViewManagerInteropTelemetry@@SA?AV01@XZ @ 0x1800D5570 (--$Start@$$V@CrashRecovery@ViewManagerInteropTelemetry@@SA-AV01@XZ.c)
 *     ?Stop@CrashRecovery@ViewManagerInteropTelemetry@@QEAAXKK@Z @ 0x1800D6A0C (-Stop@CrashRecovery@ViewManagerInteropTelemetry@@QEAAXKK@Z.c)
 *     ??1CrashRecovery@ViewManagerInteropTelemetry@@QEAA@XZ @ 0x1800D6AC0 (--1CrashRecovery@ViewManagerInteropTelemetry@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?NavigateView@ViewManagerBridge@@UEAAXIW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180123C00 (-NavigateView@ViewManagerBridge@@UEAAXIW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Intern.c)
 *     ?GetAppUserModelIdForView@ViewManagerBridge@@UEAAJPEAUIUnknown@@PEAPEAUMsgString@@@Z @ 0x180123D60 (-GetAppUserModelIdForView@ViewManagerBridge@@UEAAJPEAUIUnknown@@PEAPEAUMsgString@@@Z.c)
 *     ?CloseServerWindow@ViewManagerBridge@@UEAAJI@Z @ 0x180123E80 (-CloseServerWindow@ViewManagerBridge@@UEAAJI@Z.c)
 *     ?MsgStringGetData@@YAPEBGPEAUMsgString@@@Z @ 0x180126870 (-MsgStringGetData@@YAPEBGPEAUMsgString@@@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180187088 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ??$ScopeExit@V_lambda_3752109e28d6ea02fd1f915d996064c2_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_3752109e28d6ea02fd1f915d996064c2_@@@details@0@$$QEAV_lambda_3752109e28d6ea02fd1f915d996064c2_@@@Z @ 0x18018C874 (--$ScopeExit@V_lambda_3752109e28d6ea02fd1f915d996064c2_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_37521.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VUAPViewWrapper@@UIViewWrapperInternal@@AEAIPEAUIUnknown@@PEBGPEBGQEAVViewEventDispatcher@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIViewWrapperInternal@@@WRL@Microsoft@@@012@AEAI$$QEAPEAUIUnknown@@$$QEAPEBG3$$QEBQEAVViewEventDispatcher@@@Z @ 0x180541058 (--$MakeAndInitialize@VUAPViewWrapper@@UIViewWrapperInternal@@AEAIPEAUIUnknown@@PEBG_ea_180541058.c)
 *     ??$ViewRecovered@AEBKAEAHAEAK@ViewManagerInteropTraceLogging@@SAXAEBKAEAHAEAK@Z @ 0x180541680 (--$ViewRecovered@AEBKAEAHAEAK@ViewManagerInteropTraceLogging@@SAXAEBKAEAHAEAK@Z.c)
 *     _lambda_0dcf13e7d39f28d4baed28b643a2d3bb_::operator() @ 0x1805427F4 (_lambda_0dcf13e7d39f28d4baed28b643a2d3bb_--operator().c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall ViewEventDispatcher::_PerformCrashRecovery(ViewEventDispatcher *this)
{
  unsigned __int64 v2; // rbx
  void *v3; // r8
  int v4; // eax
  int v5; // esi
  unsigned __int64 v6; // rdi
  __int64 v7; // rcx
  int v8; // r13d
  unsigned __int64 v9; // r9
  __int64 *v10; // r12
  char *v11; // rcx
  __int64 v13; // r14
  __int64 v14; // rdx
  __int64 v15; // r8
  _DWORD *v16; // rax
  int AppUserModelIdForView; // eax
  CallerIdentity *Data; // rax
  int v19; // eax
  __int64 v20; // rdi
  int v21; // eax
  __int64 v22; // rdx
  void *v23; // r8
  __int64 v24; // rdx
  __int64 *v25; // rdx
  __int64 v26; // rsi
  __int64 v27; // rdi
  _QWORD *v28; // rbx
  unsigned int v29; // edx
  unsigned __int64 v30; // r9
  __int64 v31; // r14
  __int64 v32; // rdi
  _QWORD *v33; // rbx
  unsigned int v34; // edx
  __int64 v35; // rdi
  bool v36[8]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v37; // [rsp+50h] [rbp-B8h] BYREF
  int v38; // [rsp+58h] [rbp-B0h] BYREF
  int v39; // [rsp+5Ch] [rbp-ACh] BYREF
  __int64 v40; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int64 v41; // [rsp+68h] [rbp-A0h]
  LPVOID pv; // [rsp+70h] [rbp-98h] BYREF
  unsigned int v43[2]; // [rsp+78h] [rbp-90h]
  __int64 v44; // [rsp+80h] [rbp-88h]
  __int64 v45; // [rsp+88h] [rbp-80h]
  struct MsgString *v46; // [rsp+90h] [rbp-78h] BYREF
  int v47; // [rsp+98h] [rbp-70h] BYREF
  struct MsgString **v48; // [rsp+A0h] [rbp-68h] BYREF
  ViewEventDispatcher *v49; // [rsp+A8h] [rbp-60h] BYREF
  int v50[2]; // [rsp+B0h] [rbp-58h] BYREF
  const unsigned __int16 *v51; // [rsp+B8h] [rbp-50h] BYREF
  ViewEventDispatcher *v52; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v53; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v54; // [rsp+D0h] [rbp-38h]
  __int64 v55; // [rsp+D8h] [rbp-30h]
  char v56; // [rsp+E0h] [rbp-28h]
  LPARAM lParam; // [rsp+E8h] [rbp-20h] BYREF
  unsigned __int64 v58; // [rsp+F0h] [rbp-18h]
  __int64 v59; // [rsp+F8h] [rbp-10h]
  __int64 v60; // [rsp+100h] [rbp-8h]
  __int64 v61; // [rsp+108h] [rbp+0h] BYREF
  _QWORD *v62; // [rsp+110h] [rbp+8h]
  __int64 v63; // [rsp+118h] [rbp+10h]
  char v64; // [rsp+120h] [rbp+18h]
  _QWORD *v65; // [rsp+128h] [rbp+20h] BYREF
  char v66; // [rsp+130h] [rbp+28h]
  ViewEventDispatcher *v67; // [rsp+138h] [rbp+30h] BYREF
  LPVOID *p_pv; // [rsp+140h] [rbp+38h]
  __int64 *v69; // [rsp+148h] [rbp+40h]
  unsigned __int64 v70; // [rsp+150h] [rbp+48h]
  __int64 v71; // [rsp+158h] [rbp+50h]
  _BYTE v72[320]; // [rsp+168h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E0h] [rbp+1D8h]

  v71 = -2LL;
  ViewManagerInteropTelemetry::CrashRecovery::Start<>((ViewManagerInteropTelemetry::CrashRecovery *)v72);
  v2 = 0LL;
  lParam = 0LL;
  v58 = 0LL;
  v59 = 0LL;
  v60 = 0LL;
  v4 = CTSimpleArray<RecoveredWindowForView,4294967294,CTPolicyCoTaskMem<RecoveredWindowForView>,CSimpleArrayStandardCompareHelper<RecoveredWindowForView>,CSimpleArrayStandardMergeHelper<RecoveredWindowForView>>::_EnsureCapacity(
         (__int64)&lParam,
         0x32uLL,
         v3);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x84C,
      (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_6;
  }
  EnumWindows(ViewEventDispatcher::s_RecoverWindowsProc, (LPARAM)&lParam);
  v6 = v58;
  v70 = v58;
  pv = 0LL;
  *(_QWORD *)v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v7 = *((_QWORD *)this + 52);
  pv = *(LPVOID *)(v7 + 144);
  v44 = *(_QWORD *)(v7 + 160);
  *(_QWORD *)v43 = *(_QWORD *)(v7 + 152);
  v45 = *(_QWORD *)(v7 + 168);
  *(_QWORD *)(v7 + 144) = 0LL;
  *(_QWORD *)(v7 + 160) = 0LL;
  *(_QWORD *)(v7 + 152) = 0LL;
  *(_QWORD *)(v7 + 168) = 0LL;
  v38 = 0;
  SHRegGetBOOLWithREGSAM(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
    L"DisableAppRecoveryAfterShellRestart",
    0,
    &v38);
  v8 = 0;
  LODWORD(v9) = v43[0];
  v41 = *(_QWORD *)v43;
  v10 = 0LL;
  if ( !*(_QWORD *)v43 )
  {
LABEL_3:
    ViewManagerInteropTelemetry::CrashRecovery::Stop((ViewManagerInteropTelemetry::CrashRecovery *)v72, v9, v8);
    v5 = 0;
    goto LABEL_4;
  }
  v13 = 0LL;
  while ( 1 )
  {
    v67 = this;
    p_pv = &pv;
    v69 = v10;
    wil::ScopeExit<_lambda_3752109e28d6ea02fd1f915d996064c2_>(&v61, &v67);
    v47 = *(_DWORD *)((char *)pv + v13 + 8);
    v39 = 0;
    LODWORD(v40) = 0;
    v67 = (ViewEventDispatcher *)&v47;
    p_pv = (LPVOID *)&v39;
    v69 = &v40;
    wil::ScopeExit<_lambda_3752109e28d6ea02fd1f915d996064c2_>(&v53, &v67);
    if ( !v38 )
      break;
    if ( v56 )
    {
      v56 = 0;
      ViewManagerInteropTraceLogging::ViewRecovered<unsigned long const &,int &,unsigned long &>(v53, v54, v55);
      v9 = v41;
    }
    if ( v64 )
    {
      v64 = 0;
      lambda_0dcf13e7d39f28d4baed28b643a2d3bb_::operator()(&v61, v14, v15, v9);
LABEL_41:
      v9 = v41;
    }
    v10 = (__int64 *)((char *)v10 + 1);
    v13 += 16LL;
    if ( (unsigned __int64)v10 >= v9 )
      goto LABEL_3;
    v6 = v70;
  }
  if ( !v6 )
  {
LABEL_35:
    v2 = 0LL;
    goto LABEL_36;
  }
  v16 = (_DWORD *)(lParam + 8);
  while ( *v16 != *(_DWORD *)((char *)pv + v13 + 8) )
  {
    ++v2;
    v16 += 6;
    if ( v2 >= v6 )
      goto LABEL_35;
  }
  AppUserModelIdForView = ViewManagerBridge::GetAppUserModelIdForView(
                            *((ViewManagerBridge **)this + 52),
                            *(struct IUnknown **)((char *)pv + v13),
                            &v46);
  v5 = AppUserModelIdForView;
  if ( AppUserModelIdForView < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x88B,
      (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
      (const char *)(unsigned int)AppUserModelIdForView);
    v2 = 0LL;
    goto LABEL_51;
  }
  v48 = &v46;
  wil::ScopeExit<_lambda_4c551f96b4d47870eead9a7d5ac91a0d_>((__int64)&v65, &v48);
  Data = (CallerIdentity *)MsgStringGetData(v46);
  v19 = IsLegacyApp(Data, v36);
  v5 = v19;
  if ( v19 >= 0 )
  {
    v37 = 0LL;
    if ( v36[0] )
    {
      v49 = this;
      LODWORD(v48) = 0;
      v20 = 24 * v2;
      *(_QWORD *)v50 = off_1805F5980[*(_QWORD *)(24 * v2 + lParam + 16) & -(__int64)(*(_QWORD *)(24 * v2 + lParam + 16) < 2uLL)];
      v51 = MsgStringGetData(v46);
      v52 = *(ViewEventDispatcher **)((char *)pv + v13);
      v21 = Microsoft::WRL::Details::MakeAndInitialize<LegacyViewWrapper,IViewWrapperInternal,unsigned int &,IUnknown *,unsigned short const *,unsigned short const *,enum LegacyViewWrapper::ViewLifetimePolicy,ViewEventDispatcher * const>(
              &v37,
              (int)v13 + (int)pv + 8,
              (int)&v52,
              (int)&v51,
              (__int64)v50,
              (__int64)&v48,
              (__int64)&v49);
      v5 = v21;
      if ( v21 < 0 )
      {
        v22 = 2206LL;
LABEL_45:
        v30 = (unsigned int)v21;
        goto LABEL_46;
      }
    }
    else
    {
      v52 = this;
      v20 = 24 * v2;
      v51 = off_1805F5980[*(_QWORD *)(24 * v2 + lParam + 16) & -(__int64)(*(_QWORD *)(24 * v2 + lParam + 16) < 2uLL)];
      *(_QWORD *)v50 = MsgStringGetData(v46);
      v49 = *(ViewEventDispatcher **)((char *)pv + v13);
      v21 = Microsoft::WRL::Details::MakeAndInitialize<UAPViewWrapper,IViewWrapperInternal,unsigned int &,IUnknown *,unsigned short const *,unsigned short const *,ViewEventDispatcher * const>(
              (unsigned int)&v37,
              (int)v13 + (int)pv + 8,
              (unsigned int)&v49,
              (unsigned int)v50,
              (__int64)&v51,
              (__int64)&v52);
      v5 = v21;
      if ( v21 < 0 )
      {
        v22 = 2216LL;
        goto LABEL_45;
      }
    }
    (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v37 + 224LL))(v37, *(_QWORD *)(v20 + lParam), 1LL);
    v24 = *((_QWORD *)this + 39);
    if ( v24 == *((_QWORD *)this + 41) )
    {
      v5 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
             (__int64)this + 304,
             v24 + 1,
             v23);
      if ( v5 < 0 )
      {
        v30 = (unsigned int)v5;
        v22 = 2221LL;
LABEL_46:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v22,
          (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
          (const char *)v30);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v37);
        goto LABEL_48;
      }
    }
    v25 = (__int64 *)(*((_QWORD *)this + 38) + 8 * (*((_QWORD *)this + 39))++);
    v2 = 0LL;
    if ( v25 )
    {
      *v25 = 0LL;
      if ( v25 != &v37 )
      {
        *v25 = v37;
        v37 = 0LL;
      }
    }
    ++v8;
    v39 = 1;
    LODWORD(v40) = *(_DWORD *)(v20 + lParam);
    v64 = 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v37);
    if ( v66 )
    {
      v66 = 0;
      MsgRelease(*v65);
    }
LABEL_36:
    if ( v56 )
    {
      v56 = 0;
      ViewManagerInteropTraceLogging::ViewRecovered<unsigned long const &,int &,unsigned long &>(v53, v54, v55);
    }
    if ( v64 )
    {
      v64 = 0;
      v26 = v61;
      v27 = 2 * v63;
      v28 = v62;
      ViewManagerBridge::NavigateView(*(_QWORD *)(v61 + 416), *(unsigned int *)(*v62 + 16 * v63 + 8), 0LL);
      v29 = *(_DWORD *)(*v28 + 8 * v27 + 12);
      v2 = 0LL;
      if ( v29 )
        ViewManagerBridge::CloseServerWindow(*(ViewManagerBridge **)(v26 + 416), v29);
    }
    goto LABEL_41;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x892,
    (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
    (const char *)(unsigned int)v19);
LABEL_48:
  v2 = 0LL;
  if ( v66 )
  {
    v66 = 0;
    MsgRelease(*v65);
  }
LABEL_51:
  if ( v56 )
  {
    v56 = 0;
    ViewManagerInteropTraceLogging::ViewRecovered<unsigned long const &,int &,unsigned long &>(v53, v54, v55);
  }
  if ( v64 )
  {
    v64 = 0;
    v31 = v61;
    v32 = 2 * v63;
    v33 = v62;
    ViewManagerBridge::NavigateView(*(_QWORD *)(v61 + 416), *(unsigned int *)(*v62 + 16 * v63 + 8), 0LL);
    v34 = *(_DWORD *)(*v33 + 8 * v32 + 12);
    v2 = 0LL;
    if ( v34 )
      ViewManagerBridge::CloseServerWindow(*(ViewManagerBridge **)(v31 + 416), v34);
  }
LABEL_4:
  v11 = (char *)pv;
  if ( pv )
  {
    if ( *(_QWORD *)v43 )
    {
      v35 = 0LL;
      do
      {
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&v11[v35]);
        ++v2;
        v35 += 16LL;
        v11 = (char *)pv;
      }
      while ( v2 < *(_QWORD *)v43 );
    }
    CoTaskMemFree(v11);
    pv = 0LL;
  }
  *(_QWORD *)v43 = 0LL;
  v45 = 0LL;
LABEL_6:
  if ( lParam )
  {
    CoTaskMemFree((LPVOID)lParam);
    lParam = 0LL;
  }
  v58 = 0LL;
  v60 = 0LL;
  ViewManagerInteropTelemetry::CrashRecovery::~CrashRecovery((ViewManagerInteropTelemetry::CrashRecovery *)v72);
  return (unsigned int)v5;
}
