/*
 * XREFs of ?Stop@ProcessView@CSnapComponentTelemetry@@QEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@_NW4SnappedWindowOcclusionModel@@2@Z @ 0x18010FF30
 * Callers:
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z @ 0x1800E9600 (-_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18002ECD0 (-zInternalStop@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsPro.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180044C70 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?GetExtendedFramePosition@CWinRTApplicationView@@UEAAJPEAUtagRECT@@@Z @ 0x18005D9F0 (-GetExtendedFramePosition@CWinRTApplicationView@@UEAAJPEAUtagRECT@@@Z.c)
 *     ?GetAppUserModelId@CWin32ApplicationView@@UEAAJPEAPEAG@Z @ 0x18009D510 (-GetAppUserModelId@CWin32ApplicationView@@UEAAJPEAPEAG@Z.c)
 *     ?GetExtendedFramePosition@CWin32ApplicationView@@UEAAJPEAUtagRECT@@@Z @ 0x18009D540 (-GetExtendedFramePosition@CWin32ApplicationView@@UEAAJPEAUtagRECT@@@Z.c)
 *     ?GetPosition@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009D610 (-GetPosition@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetAppUserModelId@CWinRTApplicationView@@UEAAJPEAPEAG@Z @ 0x18009F330 (-GetAppUserModelId@CWinRTApplicationView@@UEAAJPEAPEAG@Z.c)
 *     ?GetPosition@CWinRTApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009F380 (-GetPosition@CWinRTApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCCommonApplicationViewArrangePositionImpl@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800ECD30 (-Release@-$RuntimeClass@U-$InterfaceList@VCCommonApplicationViewArrangePositionImpl@@U-$Interfac.c)
 *     ?GetViewName@ApplicationViewTraceLoggingHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z @ 0x1800F20BC (-GetViewName@ApplicationViewTraceLoggingHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z.c)
 *     _TlgCreateSz @ 0x18010EE20 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18011ECAC (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?Instance@WindowManagementLogging@@KAPEAV1@XZ @ 0x18012A8F0 (-Instance@WindowManagementLogging@@KAPEAV1@XZ.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18012C214 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z @ 0x18054D820 (-CensorAppID@SQM@@YAPEBGPEBG@Z.c)
 */

void __fastcall CSnapComponentTelemetry::ProcessView::Stop(
        __int64 a1,
        __int64 (__fastcall ***a2)(ApplicationViewTraceLoggingHelpers *, GUID *, void **),
        __int64 a3,
        char a4,
        int a5,
        char a6)
{
  __int64 (__fastcall **v9)(ApplicationViewTraceLoggingHelpers *, GUID *, void **); // rax
  __int64 (__fastcall *v10)(CWinRTApplicationView *, LPWSTR *); // rax
  __int64 (__fastcall *v11)(CImmersiveMonitor *, unsigned int *); // rax
  __int64 v12; // rax
  unsigned __int16 *v13; // rax
  __int64 (__fastcall *v14)(CImmersiveMonitor *, struct tagRECT *); // rax
  tagRECT *v15; // rax
  __int64 (__fastcall **v16)(ApplicationViewTraceLoggingHelpers *, GUID *, void **); // rax
  __int64 (__fastcall *v17)(CWinRTApplicationView *, struct tagRECT *); // rax
  __int64 (__fastcall **v18)(ApplicationViewTraceLoggingHelpers *, GUID *, void **); // rax
  __int64 (__fastcall *v19)(CWinRTApplicationView *, const struct _GUID *, void **); // rax
  int Position; // eax
  int *v21; // rax
  int v22; // ecx
  char v23; // si
  PSRWLOCK *p_SRWLock; // rax
  RTL_SRWLOCK *v25; // rbx
  __int64 v26; // rsi
  int v27; // ecx
  DWORD CurrentThreadId; // eax
  const WCHAR *v29; // r14
  const WCHAR *v30; // rcx
  const WCHAR *v31; // rdx
  __int64 v32; // rax
  const WCHAR *v33; // rbx
  LPWSTR FileNameW; // rdx
  __int64 v35; // rax
  const GUID *v36; // r8
  REGHANDLE v37; // rcx
  void *v38; // rsi
  _QWORD **v39; // rbx
  _QWORD *v40; // rax
  void *v41; // rcx
  void (*v42)(void); // rax
  int *v43; // rbx
  const struct _TlgProvider_t *v44; // r15
  const CHAR *v45; // rdx
  const CHAR *v46; // rdx
  const WCHAR *v47; // rdx
  const CHAR *v48; // rdx
  const CHAR *v49; // rdx
  const CHAR *v50; // rdx
  int v51; // ecx
  const CHAR *v52; // rdx
  const WCHAR *v53; // rdx
  const unsigned __int16 *v54; // rdx
  const WCHAR *v55; // rax
  __int64 v56; // rcx
  __int64 v57; // rcx
  _QWORD *v58; // rcx
  int v59; // [rsp+38h] [rbp-D0h] BYREF
  int v60; // [rsp+3Ch] [rbp-CCh] BYREF
  void *v61; // [rsp+40h] [rbp-C8h] BYREF
  int v62; // [rsp+48h] [rbp-C0h] BYREF
  int v63; // [rsp+4Ch] [rbp-BCh] BYREF
  int v64; // [rsp+50h] [rbp-B8h] BYREF
  int v65; // [rsp+54h] [rbp-B4h] BYREF
  int v66; // [rsp+58h] [rbp-B0h] BYREF
  int v67; // [rsp+5Ch] [rbp-ACh] BYREF
  int v68; // [rsp+60h] [rbp-A8h] BYREF
  int v69; // [rsp+64h] [rbp-A4h] BYREF
  int v70; // [rsp+68h] [rbp-A0h] BYREF
  int v71; // [rsp+6Ch] [rbp-9Ch] BYREF
  BOOL fPending; // [rsp+70h] [rbp-98h] BYREF
  int v73; // [rsp+74h] [rbp-94h] BYREF
  DWORD v74; // [rsp+78h] [rbp-90h] BYREF
  int v75; // [rsp+7Ch] [rbp-8Ch] BYREF
  LPCWSTR pszPath; // [rsp+80h] [rbp-88h] BYREF
  __int64 v77; // [rsp+88h] [rbp-80h]
  __int64 v78; // [rsp+90h] [rbp-78h]
  PSRWLOCK SRWLock; // [rsp+98h] [rbp-70h] BYREF
  PSRWLOCK v80; // [rsp+A0h] [rbp-68h] BYREF
  LPVOID Context; // [rsp+A8h] [rbp-60h] BYREF
  LPVOID pv[3]; // [rsp+B0h] [rbp-58h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+C8h] [rbp-40h] BYREF
  tagRECT rc; // [rsp+D8h] [rbp-30h] BYREF
  struct tagRECT v85; // [rsp+E8h] [rbp-20h] BYREF
  unsigned __int16 *UserData; // [rsp+F8h] [rbp-10h] BYREF
  int v87; // [rsp+100h] [rbp-8h]
  int v88; // [rsp+104h] [rbp-4h]
  void *v89; // [rsp+108h] [rbp+0h]
  int v90; // [rsp+110h] [rbp+8h]
  int v91; // [rsp+114h] [rbp+Ch]
  int *v92; // [rsp+118h] [rbp+10h]
  __int64 v93; // [rsp+120h] [rbp+18h]
  DWORD *v94; // [rsp+128h] [rbp+20h]
  __int64 v95; // [rsp+130h] [rbp+28h]
  const WCHAR *v96; // [rsp+138h] [rbp+30h]
  int v97; // [rsp+140h] [rbp+38h]
  int v98; // [rsp+144h] [rbp+3Ch]
  const WCHAR *v99; // [rsp+148h] [rbp+40h]
  int v100; // [rsp+150h] [rbp+48h]
  int v101; // [rsp+154h] [rbp+4Ch]
  int *v102; // [rsp+158h] [rbp+50h]
  __int64 v103; // [rsp+160h] [rbp+58h]
  tagRECT *p_rc; // [rsp+168h] [rbp+60h]
  __int64 v105; // [rsp+170h] [rbp+68h]
  LONG *p_top; // [rsp+178h] [rbp+70h]
  __int64 v107; // [rsp+180h] [rbp+78h]
  LONG *p_right; // [rsp+188h] [rbp+80h]
  __int64 v109; // [rsp+190h] [rbp+88h]
  LONG *p_bottom; // [rsp+198h] [rbp+90h]
  __int64 v111; // [rsp+1A0h] [rbp+98h]
  char *v112; // [rsp+1A8h] [rbp+A0h]
  __int64 v113; // [rsp+1B0h] [rbp+A8h]
  int *v114; // [rsp+1B8h] [rbp+B0h]
  __int64 v115; // [rsp+1C0h] [rbp+B8h]
  char *v116; // [rsp+1C8h] [rbp+C0h]
  __int64 v117; // [rsp+1D0h] [rbp+C8h]
  int *v118; // [rsp+1D8h] [rbp+D0h]
  __int64 v119; // [rsp+1E0h] [rbp+D8h]
  struct tagRECT *v120; // [rsp+1E8h] [rbp+E0h]
  __int64 v121; // [rsp+1F0h] [rbp+E8h]
  LONG *v122; // [rsp+1F8h] [rbp+F0h]
  __int64 v123; // [rsp+200h] [rbp+F8h]
  LONG *v124; // [rsp+208h] [rbp+100h]
  __int64 v125; // [rsp+210h] [rbp+108h]
  LONG *v126; // [rsp+218h] [rbp+110h]
  __int64 v127; // [rsp+220h] [rbp+118h]
  char v128[32]; // [rsp+228h] [rbp+120h] BYREF
  int *v129; // [rsp+248h] [rbp+140h]
  __int64 v130; // [rsp+250h] [rbp+148h]
  char v131[16]; // [rsp+258h] [rbp+150h] BYREF
  int *v132; // [rsp+268h] [rbp+160h]
  __int64 v133; // [rsp+270h] [rbp+168h]
  char v134[16]; // [rsp+278h] [rbp+170h] BYREF
  int *v135; // [rsp+288h] [rbp+180h]
  __int64 v136; // [rsp+290h] [rbp+188h]
  char v137[16]; // [rsp+298h] [rbp+190h] BYREF
  int *v138; // [rsp+2A8h] [rbp+1A0h]
  __int64 v139; // [rsp+2B0h] [rbp+1A8h]
  char v140[16]; // [rsp+2B8h] [rbp+1B0h] BYREF
  int *v141; // [rsp+2C8h] [rbp+1C0h]
  __int64 v142; // [rsp+2D0h] [rbp+1C8h]
  char v143[16]; // [rsp+2D8h] [rbp+1D0h] BYREF
  char v144[16]; // [rsp+2E8h] [rbp+1E0h] BYREF
  int *v145; // [rsp+2F8h] [rbp+1F0h]
  __int64 v146; // [rsp+300h] [rbp+1F8h]
  char v147[16]; // [rsp+308h] [rbp+200h] BYREF
  char v148[16]; // [rsp+318h] [rbp+210h] BYREF
  int *v149; // [rsp+328h] [rbp+220h]
  __int64 v150; // [rsp+330h] [rbp+228h]
  int *v151; // [rsp+338h] [rbp+230h]
  __int64 v152; // [rsp+340h] [rbp+238h]
  char v153[16]; // [rsp+348h] [rbp+240h] BYREF
  char v154[16]; // [rsp+358h] [rbp+250h] BYREF
  char v155[16]; // [rsp+368h] [rbp+260h] BYREF
  int *v156; // [rsp+378h] [rbp+270h]
  __int64 v157; // [rsp+380h] [rbp+278h]
  tagRECT *v158; // [rsp+388h] [rbp+280h]
  __int64 v159; // [rsp+390h] [rbp+288h]
  LONG *v160; // [rsp+398h] [rbp+290h]
  __int64 v161; // [rsp+3A0h] [rbp+298h]
  LONG *v162; // [rsp+3A8h] [rbp+2A0h]
  __int64 v163; // [rsp+3B0h] [rbp+2A8h]
  LONG *v164; // [rsp+3B8h] [rbp+2B0h]
  __int64 v165; // [rsp+3C0h] [rbp+2B8h]
  char *v166; // [rsp+3C8h] [rbp+2C0h]
  __int64 v167; // [rsp+3D0h] [rbp+2C8h]
  int *v168; // [rsp+3D8h] [rbp+2D0h]
  __int64 v169; // [rsp+3E0h] [rbp+2D8h]
  char *v170; // [rsp+3E8h] [rbp+2E0h]
  __int64 v171; // [rsp+3F0h] [rbp+2E8h]
  int *v172; // [rsp+3F8h] [rbp+2F0h]
  __int64 v173; // [rsp+400h] [rbp+2F8h]
  struct tagRECT *v174; // [rsp+408h] [rbp+300h]
  __int64 v175; // [rsp+410h] [rbp+308h]
  LONG *v176; // [rsp+418h] [rbp+310h]
  __int64 v177; // [rsp+420h] [rbp+318h]
  LONG *v178; // [rsp+428h] [rbp+320h]
  __int64 v179; // [rsp+430h] [rbp+328h]
  LONG *v180; // [rsp+438h] [rbp+330h]
  __int64 v181; // [rsp+440h] [rbp+338h]
  wil::details::in1diag3 *retaddr; // [rsp+490h] [rbp+388h]
  char v183; // [rsp+4B0h] [rbp+3A8h] BYREF

  v183 = a4;
  v62 = 0;
  pv[0] = 0LL;
  pv[1] = (LPVOID)-1LL;
  pv[2] = (LPVOID)-1LL;
  ApplicationViewTraceLoggingHelpers::GetViewName(a2, (struct IApplicationView *)pv, (unsigned __int16 **)a3);
  v9 = *a2;
  pszPath = 0LL;
  v77 = -1LL;
  v78 = -1LL;
  v10 = (__int64 (__fastcall *)(CWinRTApplicationView *, LPWSTR *))v9[14];
  if ( (char *)v10 == (char *)CWin32ApplicationView::GetAppUserModelId )
  {
    CWin32ApplicationView::GetAppUserModelId((CWin32ApplicationView *)a2, (unsigned __int16 **)&pszPath);
  }
  else if ( v10 == CWinRTApplicationView::GetAppUserModelId )
  {
    CWinRTApplicationView::GetAppUserModelId((CWinRTApplicationView *)a2, (LPWSTR *)&pszPath);
  }
  else
  {
    v10((CWinRTApplicationView *)a2, (LPWSTR *)&pszPath);
  }
  v11 = *(__int64 (__fastcall **)(CImmersiveMonitor *, unsigned int *))(*(_QWORD *)a3 + 24LL);
  if ( v11 == CImmersiveMonitor::GetIdentity )
  {
    AcquireSRWLockShared(&::SRWLock);
    v12 = *(_QWORD *)(a3 + 72);
    v59 = 0;
    if ( v12 )
      v59 = *(_DWORD *)(v12 + 8);
    ReleaseSRWLockShared(&::SRWLock);
  }
  else
  {
    v11((CImmersiveMonitor *)a3, (unsigned int *)&v59);
  }
  v13 = *(unsigned __int16 **)a3;
  *(_QWORD *)&rc.left = 0LL;
  *(_QWORD *)&rc.right = 0LL;
  v14 = (__int64 (__fastcall *)(CImmersiveMonitor *, struct tagRECT *))*((_QWORD *)v13 + 11);
  if ( v14 == CImmersiveMonitor::GetWorkArea )
  {
    AcquireSRWLockShared(&::SRWLock);
    SetRectEmpty(&rc);
    v15 = *(tagRECT **)(a3 + 72);
    if ( v15 )
      rc = v15[4];
    ReleaseSRWLockShared(&::SRWLock);
  }
  else
  {
    v14((CImmersiveMonitor *)a3, &rc);
  }
  v16 = *a2;
  *(_QWORD *)&v85.left = 0LL;
  *(_QWORD *)&v85.right = 0LL;
  v17 = (__int64 (__fastcall *)(CWinRTApplicationView *, struct tagRECT *))v16[13];
  if ( v17 == CWin32ApplicationView::GetExtendedFramePosition )
  {
    CWin32ApplicationView::GetExtendedFramePosition((CWin32ApplicationView *)a2, &v85);
  }
  else if ( v17 == CWinRTApplicationView::GetExtendedFramePosition )
  {
    CWinRTApplicationView::GetExtendedFramePosition((CWinRTApplicationView *)a2, &v85);
  }
  else
  {
    v17((CWinRTApplicationView *)a2, &v85);
  }
  v18 = *a2;
  v60 = 0;
  v61 = 0LL;
  v19 = (__int64 (__fastcall *)(CWinRTApplicationView *, const struct _GUID *, void **))v18[10];
  if ( v19 == CWin32ApplicationView::GetPosition )
  {
    Position = CWin32ApplicationView::GetPosition(
                 (CWin32ApplicationView *)a2,
                 &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2,
                 &v61);
  }
  else if ( v19 == CWinRTApplicationView::GetPosition )
  {
    Position = CWinRTApplicationView::GetPosition(
                 (CWinRTApplicationView *)a2,
                 &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2,
                 &v61);
  }
  else
  {
    Position = v19((CWinRTApplicationView *)a2, &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2, &v61);
  }
  if ( Position >= 0 )
    (*(void (__fastcall **)(void *, int *))(*(_QWORD *)v61 + 32LL))(v61, &v60);
  v21 = *(int **)(a1 + 48);
  v22 = v21[19];
  if ( v22 >= 0 || v22 != v21[21] || (v43 = v21 + 20, v21 == (int *)-80LL) )
  {
    if ( *(_QWORD *)(a1 + 304) )
    {
      v56 = *(_QWORD *)(a1 + 304);
      v23 = 1;
      if ( v56 )
        v57 = v56 + 8;
      else
        v57 = 0LL;
      wil::srwlock::lock_exclusive(v57 + 240, &v80);
      p_SRWLock = &v80;
    }
    else
    {
      v23 = 2;
      SRWLock = 0LL;
      p_SRWLock = &SRWLock;
    }
    v25 = *p_SRWLock;
    *p_SRWLock = 0LL;
    if ( (v23 & 2) != 0 )
    {
      v23 &= ~2u;
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
    }
    if ( (v23 & 1) != 0 && v80 )
      ReleaseSRWLockExclusive(v80);
    **(_DWORD **)(a1 + 48) = 2;
    if ( v25 )
      ReleaseSRWLockExclusive(v25);
    if ( (`WindowManagementLogging::Instance'::`2'::`local static guard' & 1) == 0 )
    {
      `WindowManagementLogging::Instance'::`2'::`local static guard' |= 1u;
      atexit(`WindowManagementLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
    }
    InitOnceBeginInitialize(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      Context = qword_1807870A0;
      qword_1807870A0[0] = &WindowManagementLogging::`vftable';
      qword_1807870B8 = (__int64)&`WindowManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      wil::TraceLoggingProvider::Register(
        (wil::TraceLoggingProvider *)qword_1807870A0,
        (const struct _TlgProvider_t *const)&`WindowManagementLogging::StaticHandle::StaticHandle'::`2'::__hInner);
      InitOnceComplete(&`WindowManagementLogging::Instance'::`2'::wrapper, 0, qword_1807870A0);
    }
    v26 = *((_QWORD *)Context + 1);
    if ( *(_DWORD *)v26 > 5u )
    {
      v27 = *(_DWORD *)(*(_QWORD *)(a1 + 48) + 76LL);
      v92 = &v73;
      v73 = v27;
      v93 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v29 = &pszDefault;
      v95 = 4LL;
      v74 = CurrentThreadId;
      v30 = &pszDefault;
      v31 = &pszDefault;
      v94 = &v74;
      if ( pv[0] )
        v30 = (const WCHAR *)pv[0];
      LODWORD(v32) = 0;
      if ( v30 )
      {
        v31 = v30;
        v32 = -1LL;
        do
          ++v32;
        while ( v30[v32] );
      }
      v33 = pszPath;
      v96 = v31;
      FileNameW = 0LL;
      v97 = 2 * v32 + 2;
      v98 = 0;
      if ( pszPath )
      {
        if ( PathIsFileSpecW(pszPath) )
          FileNameW = (LPWSTR)v33;
        else
          FileNameW = PathFindFileNameW(v33);
      }
      LODWORD(v35) = 0;
      if ( FileNameW )
      {
        v29 = FileNameW;
        v35 = -1LL;
        do
          ++v35;
        while ( FileNameW[v35] );
      }
      v99 = v29;
      v100 = 2 * v35 + 2;
      v102 = &v59;
      p_rc = &rc;
      p_top = &rc.top;
      p_right = &rc.right;
      p_bottom = &rc.bottom;
      v112 = &v183;
      v75 = a5;
      v114 = &v75;
      v116 = &a6;
      v62 = v60;
      v118 = &v62;
      v120 = &v85;
      v122 = &v85.top;
      v124 = &v85.right;
      v126 = &v85.bottom;
      v101 = 0;
      v103 = 4LL;
      v105 = 4LL;
      v107 = 4LL;
      v109 = 4LL;
      v111 = 4LL;
      v113 = 1LL;
      v115 = 4LL;
      v117 = 1LL;
      v119 = 4LL;
      v121 = 4LL;
      v123 = 4LL;
      v125 = 4LL;
      v127 = 4LL;
      v36 = (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL);
      *(_DWORD *)&EventDescriptor.Level = 517;
      UserData = *(unsigned __int16 **)(v26 + 8);
      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_1806995F9 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      v37 = *(_QWORD *)(v26 + 32);
      EventDescriptor.Keyword = 0LL;
      v87 = *UserData;
      v89 = &unk_180699604;
      v88 = 2;
      v90 = 256;
      v91 = 1;
      EventWriteTransfer(v37, &EventDescriptor, v36, 0LL, 0x13u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
    goto LABEL_43;
  }
  wil::ActivityBase<WindowManagementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
  v44 = (const struct _TlgProvider_t *)*((_QWORD *)WindowManagementLogging::Instance() + 1);
  if ( *(_DWORD *)v44 <= 5u )
  {
LABEL_43:
    v38 = pv[0];
    goto LABEL_44;
  }
  v45 = (const CHAR *)*((_QWORD *)v43 + 6);
  v63 = v43[1];
  v129 = &v63;
  v130 = 4LL;
  TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v131, v45);
  v46 = (const CHAR *)*((_QWORD *)v43 + 15);
  v132 = v43 + 14;
  v133 = 4LL;
  TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v134, v46);
  v47 = (const WCHAR *)*((_QWORD *)v43 + 2);
  v64 = *v43;
  v135 = &v64;
  v136 = 4LL;
  TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v137, v47);
  v48 = (const CHAR *)*((_QWORD *)v43 + 8);
  v65 = v43[6];
  v138 = &v65;
  v139 = 4LL;
  TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v140, v48);
  v49 = (const CHAR *)*((_QWORD *)v43 + 10);
  v66 = v43[18];
  v141 = &v66;
  v142 = 4LL;
  TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v143, v49);
  TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v144, *((LPCWSTR *)v43 + 11));
  v50 = (const CHAR *)*((_QWORD *)v43 + 13);
  v67 = v43[24];
  v145 = &v67;
  v146 = 4LL;
  TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v147, v50);
  TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v148, *((LPCWSTR *)v43 + 14));
  v51 = v43[2];
  v52 = (const CHAR *)*((_QWORD *)v43 + 5);
  v149 = &v68;
  v69 = v43[15];
  v68 = v51;
  v151 = &v69;
  v150 = 4LL;
  v152 = 4LL;
  TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v153, v52);
  v38 = pv[0];
  v53 = &pszDefault;
  if ( pv[0] )
    v53 = (const WCHAR *)pv[0];
  TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v154, v53);
  v55 = (const WCHAR *)SQM::CensorAppID(pszPath, v54);
  TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v155, v55);
  v157 = 4LL;
  v158 = &rc;
  v156 = &v59;
  v159 = 4LL;
  v160 = &rc.top;
  v162 = &rc.right;
  v164 = &rc.bottom;
  v166 = &v183;
  v70 = a5;
  v168 = &v70;
  v170 = &a6;
  v71 = v60;
  v172 = &v71;
  v174 = &v85;
  v176 = &v85.top;
  v178 = &v85.right;
  v180 = &v85.bottom;
  v161 = 4LL;
  v163 = 4LL;
  v165 = 4LL;
  v167 = 1LL;
  v169 = 4LL;
  v171 = 1LL;
  v173 = 4LL;
  v175 = 4LL;
  v177 = 4LL;
  v179 = 4LL;
  v181 = 4LL;
  TlgWrite(v44, &unk_180699705, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), 0LL, 0x22u, (EVENT_DATA_DESCRIPTOR *)v128);
LABEL_44:
  if ( *(_DWORD *)(a1 + 32) )
  {
    v39 = (_QWORD **)(a1 + 8);
    if ( *(_DWORD *)(a1 + 32) != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x3AF,
        (__int64)"internal\\sdk\\inc\\wil/result.h",
        (const char *)0x8007029CLL);
    v40 = *v39;
    *(_DWORD *)(a1 + 32) = 0;
    if ( *v40 )
    {
      while ( (_QWORD **)**v39 != v39 )
      {
        v58 = (_QWORD *)(**v39 + 16LL);
        *v39 = v58;
        if ( !*v58 )
          goto LABEL_50;
      }
      **v39 = *(_QWORD *)(a1 + 24);
    }
LABEL_50:
    *v39 = 0LL;
  }
  v41 = v61;
  if ( v61 )
  {
    v61 = 0LL;
    v42 = *(void (**)(void))(*(_QWORD *)v41 + 16LL);
    if ( (char *)v42 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewArrangePositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewArrangePositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)v41,
        (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewArrangePositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
    else
      v42();
  }
  if ( pszPath )
  {
    CoTaskMemFree((LPVOID)pszPath);
    pszPath = 0LL;
  }
  v77 = 0LL;
  v78 = 0LL;
  if ( v38 )
    CoTaskMemFree(v38);
}
