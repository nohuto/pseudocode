/*
 * XREFs of Shell_NotifyIconW @ 0x18007E550
 * Callers:
 *     Shell_NotifyIconA @ 0x18021D740 (Shell_NotifyIconA.c)
 *     ??1CUserNotification@@AEAA@XZ @ 0x18032650C (--1CUserNotification@@AEAA@XZ.c)
 *     ?_GetWindow@CUserNotification@@AEAAJXZ @ 0x180326880 (-_GetWindow@CUserNotification@@AEAAJXZ.c)
 *     ?_SyncIcon@CUserNotification@@AEAAHXZ @ 0x1803269D0 (-_SyncIcon@CUserNotification@@AEAAHXZ.c)
 *     ?_SyncInfo@CUserNotification@@AEAAHXZ @ 0x180326A98 (-_SyncInfo@CUserNotification@@AEAAHXZ.c)
 *     ?_WndProc@CUserNotification@@AEAA_JI_K_J@Z @ 0x180326BB0 (-_WndProc@CUserNotification@@AEAA_JI_K_J@Z.c)
 *     ?_CreateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z @ 0x1803CB8A0 (-_CreateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_TipThreadProc@CCloseSession@@AEAAKXZ @ 0x1803CB9B0 (-_TipThreadProc@CCloseSession@@AEAAKXZ.c)
 *     ?_UpdateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z @ 0x1803CBB04 (-_UpdateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180037CDC (-LockExclusive@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180038448 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800394B8 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     ?SetFullExePath@@YAJPEAUHWND__@@PEAG_K@Z @ 0x18007F028 (-SetFullExePath@@YAJPEAUHWND__@@PEAG_K@Z.c)
 *     ?ReportStopActivity@?$ActivityBase@VShell32Logging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x1800A8634 (-ReportStopActivity@-$ActivityBase@VShell32Logging@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ?Stop@?$ActivityBase@VShell32Logging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800A86BC (-Stop@-$ActivityBase@VShell32Logging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QE.c)
 *     ?get@?$static_lazy@VShell32Logging@@@details@wil@@QEAAPEAVShell32Logging@@P6AXXZ@Z @ 0x1800A8A1C (-get@-$static_lazy@VShell32Logging@@@details@wil@@QEAAPEAVShell32Logging@@P6AXXZ@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800BAC48 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2068 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1801081C4 (-zInternalRelatedId@-$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorT.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     atexit @ 0x180108ABC (atexit.c)
 *     memcpy_0 @ 0x180112290 (memcpy_0.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     ?SetStopResult@?$ActivityData@VLibraryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x18019A9AC (-SetStopResult@-$ActivityData@VLibraryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activi.c)
 *     ??1?$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShell32Logging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18019AA08 (--1-$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VShel.c)
 *     ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1801BDBEC (--$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShell32Logging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18021D5F8 (-reset@-$shared_object@V-$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsP_ea_18021D5F8.c)
 */

BOOL __stdcall Shell_NotifyIconW(DWORD dwMessage, PNOTIFYICONDATAW lpData)
{
  int *v4; // rdi
  __int64 v5; // r15
  __int64 v6; // rdi
  const GUID *v7; // rax
  REGHANDLE v8; // rcx
  __int64 v9; // rdi
  DWORD v10; // r14d
  unsigned __int64 v11; // r8
  signed __int64 v12; // rcx
  signed __int64 *v13; // rdi
  BOOL v14; // edi
  HWND WindowW; // r12
  DWORD cbSize; // r14d
  __int64 v17; // r10
  REGHANDLE v18; // rcx
  GUID guidItem; // xmm0
  int v20; // edi
  size_t v21; // r8
  unsigned __int64 v22; // r8
  WCHAR *szInfo; // rax
  char *v24; // rcx
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  __int128 v40; // xmm1
  HWND v41; // r8
  LRESULT v42; // rdi
  DWORD v43; // ecx
  unsigned int Error; // eax
  volatile signed __int32 *v45; // rdx
  char v46; // bl
  PSRWLOCK v47; // rcx
  HANDLE ProcessHeap; // rax
  _DWORD *v50; // rax
  signed __int64 v51; // rax
  HWND v52; // rcx
  const char *v53; // r9
  const char *v54; // r9
  __int64 v55; // rdx
  HWND hWnd; // rcx
  const char *v57; // r9
  int v58; // eax
  HANDLE v59; // rax
  int SystemMetrics; // r13d
  int v61; // eax
  HICON hBalloonIcon; // rcx
  HICON hIcon; // rcx
  HMODULE ModuleHandleW; // rax
  int v65; // edi
  int v66; // eax
  DWORD v67; // ecx
  const char *v68; // r9
  __int64 v69; // rdx
  void *v70; // rsi
  HANDLE v71; // rax
  __int64 v72; // rax
  int UserDataCount; // [rsp+28h] [rbp-E0h]
  int v74; // [rsp+48h] [rbp-C0h] BYREF
  DWORD CurrentThreadId; // [rsp+4Ch] [rbp-BCh] BYREF
  DWORD v76; // [rsp+50h] [rbp-B8h] BYREF
  int v77; // [rsp+54h] [rbp-B4h]
  PSRWLOCK SRWLock; // [rsp+58h] [rbp-B0h] BYREF
  ICONINFO v79; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID Context; // [rsp+80h] [rbp-88h] BYREF
  LPVOID v81; // [rsp+88h] [rbp-80h] BYREF
  LPVOID v82; // [rsp+90h] [rbp-78h] BYREF
  LPARAM lParam[3]; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v84[2]; // [rsp+B0h] [rbp-58h] BYREF
  int v85; // [rsp+C0h] [rbp-48h]
  int v86; // [rsp+C8h] [rbp-40h] BYREF
  DWORD dwProcessId; // [rsp+CCh] [rbp-3Ch] BYREF
  BOOL fPending; // [rsp+D0h] [rbp-38h] BYREF
  BOOL v89; // [rsp+D4h] [rbp-34h] BYREF
  BOOL v90; // [rsp+D8h] [rbp-30h] BYREF
  ULONG_PTR dwResult; // [rsp+E0h] [rbp-28h] BYREF
  _BYTE pv[4]; // [rsp+E8h] [rbp-20h] BYREF
  int v93; // [rsp+ECh] [rbp-1Ch]
  int v94; // [rsp+F0h] [rbp-18h]
  void **v95; // [rsp+108h] [rbp+0h] BYREF
  _QWORD v96[2]; // [rsp+110h] [rbp+8h] BYREF
  __int64 v97; // [rsp+120h] [rbp+18h]
  DWORD v98; // [rsp+128h] [rbp+20h]
  int *v99; // [rsp+130h] [rbp+28h]
  int *v100; // [rsp+138h] [rbp+30h]
  int v101; // [rsp+140h] [rbp+38h] BYREF
  char v102; // [rsp+144h] [rbp+3Ch]
  _BYTE v103[32]; // [rsp+148h] [rbp+40h] BYREF
  int v104; // [rsp+168h] [rbp+60h] BYREF
  const char *v105; // [rsp+170h] [rbp+68h]
  LPVOID v106; // [rsp+178h] [rbp+70h]
  char v107; // [rsp+180h] [rbp+78h]
  __int64 v108; // [rsp+188h] [rbp+80h]
  _BYTE v109[144]; // [rsp+190h] [rbp+88h] BYREF
  LPVOID lpMem; // [rsp+220h] [rbp+118h]
  __int64 v111; // [rsp+228h] [rbp+120h]
  __int64 v112; // [rsp+230h] [rbp+128h]
  void *v113; // [rsp+238h] [rbp+130h] BYREF
  _DWORD v114[5]; // [rsp+248h] [rbp+140h] BYREF
  UINT uFlags; // [rsp+25Ch] [rbp+154h]
  UINT message; // [rsp+260h] [rbp+158h]
  int v117; // [rsp+264h] [rbp+15Ch]
  _BYTE v118[254]; // [rsp+268h] [rbp+160h] BYREF
  __int16 v119; // [rsp+366h] [rbp+25Eh]
  DWORD dwState; // [rsp+368h] [rbp+260h]
  DWORD dwStateMask; // [rsp+36Ch] [rbp+264h]
  char v122; // [rsp+370h] [rbp+268h] BYREF
  __int16 v123; // [rsp+56Eh] [rbp+466h]
  UINT uTimeout; // [rsp+570h] [rbp+468h]
  __int128 v125; // [rsp+574h] [rbp+46Ch]
  __int128 v126; // [rsp+584h] [rbp+47Ch]
  __int128 v127; // [rsp+594h] [rbp+48Ch]
  __int128 v128; // [rsp+5A4h] [rbp+49Ch]
  __int128 v129; // [rsp+5B4h] [rbp+4ACh]
  __int128 v130; // [rsp+5C4h] [rbp+4BCh]
  __int128 v131; // [rsp+5D4h] [rbp+4CCh]
  __int128 v132; // [rsp+5E4h] [rbp+4DCh]
  DWORD dwInfoFlags; // [rsp+5F4h] [rbp+4ECh]
  GUID v134; // [rsp+5F8h] [rbp+4F0h]
  int v135; // [rsp+608h] [rbp+500h]
  unsigned __int16 v136[262]; // [rsp+60Ch] [rbp+504h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+818h] [rbp+710h] BYREF
  EVENT_DESCRIPTOR v138; // [rsp+828h] [rbp+720h] BYREF
  unsigned __int16 *v139; // [rsp+838h] [rbp+730h] BYREF
  int v140; // [rsp+840h] [rbp+738h]
  int v141; // [rsp+844h] [rbp+73Ch]
  void *v142; // [rsp+848h] [rbp+740h]
  int v143; // [rsp+850h] [rbp+748h]
  int v144; // [rsp+854h] [rbp+74Ch]
  int *v145; // [rsp+858h] [rbp+750h]
  __int64 v146; // [rsp+860h] [rbp+758h]
  unsigned __int16 *UserData; // [rsp+878h] [rbp+770h] BYREF
  int v148; // [rsp+880h] [rbp+778h]
  int v149; // [rsp+884h] [rbp+77Ch]
  void *v150; // [rsp+888h] [rbp+780h]
  int v151; // [rsp+890h] [rbp+788h]
  int v152; // [rsp+894h] [rbp+78Ch]
  DWORD *p_CurrentThreadId; // [rsp+898h] [rbp+790h]
  __int64 v154; // [rsp+8A0h] [rbp+798h]
  DWORD *v155; // [rsp+8A8h] [rbp+7A0h]
  __int64 v156; // [rsp+8B0h] [rbp+7A8h]
  wil::details::in1diag3 *retaddr; // [rsp+910h] [rbp+808h]

  dwProcessId = 0;
  if ( !lpData )
  {
    SetLastError(0x57u);
    return 0;
  }
  v96[1] = &v95;
  v99 = &v104;
  v100 = &v101;
  v105 = "ShellNotifyIcon";
  v96[0] = 0LL;
  v97 = 0LL;
  v98 = 0;
  v101 = 0;
  v102 = 0;
  v107 = 0;
  v104 = 0;
  v106 = 0LL;
  v108 = 1LL;
  lpMem = 0LL;
  v111 = 0LL;
  memset_0(v109, 0, sizeof(v109));
  v4 = v100;
  v95 = &Shell32LoggingTelemetry::ShellNotifyIcon::`vftable';
  v112 = 0LL;
  v113 = 0LL;
  InitOnceBeginInitialize(&`Shell32Logging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_1805EE2A0;
    qword_1805EE2A0[0] = &Shell32Logging::`vftable';
    qword_1805EE2B8 = (struct _TlgProvider_t *)&`Shell32Logging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_1bd6615276618dee6017feb101444b78_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805EE2A0, qword_1805EE2B8);
    InitOnceComplete(&`Shell32Logging::Instance'::`2'::wrapper, 0, qword_1805EE2A0);
  }
  if ( **((_DWORD **)Context + 1) <= 5u )
    *((_QWORD *)v4 + 1) = 0LL;
  else
    EtwEventActivityIdControl(3u, (LPGUID)(v4 + 2));
  *v4 = 1;
  InitOnceBeginInitialize(&`Shell32Logging::Instance'::`2'::wrapper, 0, &v89, &v81);
  if ( v89 )
  {
    v81 = qword_1805EE2A0;
    qword_1805EE2A0[0] = &Shell32Logging::`vftable';
    qword_1805EE2B8 = (struct _TlgProvider_t *)&`Shell32Logging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_1bd6615276618dee6017feb101444b78_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805EE2A0, qword_1805EE2B8);
    InitOnceComplete(&`Shell32Logging::Instance'::`2'::wrapper, 0, qword_1805EE2A0);
  }
  v5 = 4LL;
  v6 = *((_QWORD *)v81 + 1);
  if ( *(_DWORD *)v6 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v155 = &v76;
    v154 = 4LL;
    v76 = dwMessage;
    v156 = 4LL;
    v7 = (const GUID *)wil::ActivityBase<PostBootReminderLogger,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(&v95);
    UserData = *(unsigned __int16 **)(v6 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_180563BB7 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    *(_DWORD *)&EventDescriptor.Level = 261;
    v8 = *(_QWORD *)(v6 + 32);
    EventDescriptor.Keyword = 0LL;
    v148 = *UserData;
    v150 = &unk_180563BC2;
    v149 = 2;
    v151 = 54;
    v152 = 1;
    EtwEventWriteTransfer(v8, &EventDescriptor, (LPCGUID)(v100 + 2), v7, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  if ( !v98 )
  {
    v9 = wil::details::g_pThreadFailureCallbacks;
    if ( !wil::details::g_pThreadFailureCallbacks )
      goto LABEL_95;
    v10 = GetCurrentThreadId();
    v11 = v10 % 0xAuLL;
    v12 = *(_QWORD *)(v9 + 8 * v11);
    v13 = (signed __int64 *)(v9 + 8 * v11);
    if ( v12 )
    {
      while ( *(_DWORD *)(v12 + 8) != v10 )
      {
        v12 = *(_QWORD *)(v12 + 16);
        if ( !v12 )
          goto LABEL_59;
      }
      goto LABEL_14;
    }
LABEL_59:
    ProcessHeap = GetProcessHeap();
    v50 = HeapAlloc(ProcessHeap, 0, 0x18uLL);
    v12 = (signed __int64)v50;
    if ( v50 )
    {
      v50[2] = v10;
      *((_QWORD *)v50 + 2) = 0LL;
      *(_QWORD *)v50 = 0LL;
      _m_prefetchw(v13);
      do
      {
        v51 = *v13;
        *(_QWORD *)(v12 + 16) = *v13;
      }
      while ( v51 != _InterlockedCompareExchange64(v13, v12, v51) );
    }
    else
    {
LABEL_95:
      v12 = 0LL;
    }
LABEL_14:
    v96[0] = v12;
    if ( v12 )
    {
      v97 = *(_QWORD *)v12;
      *(_QWORD *)v12 = v96;
      v98 = GetCurrentThreadId();
    }
  }
  SetLastError(0);
  v14 = 0;
  WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
  if ( !WindowW )
    goto LABEL_123;
  cbSize = lpData->cbSize;
  v14 = 1;
  if ( lpData->cbSize != 976 )
  {
    if ( cbSize == 968 )
    {
      v86 = 63;
    }
    else if ( cbSize == 952 )
    {
      v86 = 31;
    }
    else
    {
      cbSize = 168;
      v86 = 7;
    }
    goto LABEL_21;
  }
  if ( dwMessage <= 1 && (lpData->uFlags & 0x10) != 0 && (lpData->dwInfoFlags & 4) != 0 )
  {
    SystemMetrics = GetSystemMetrics(11);
    v61 = GetSystemMetrics(11);
    hBalloonIcon = lpData->hBalloonIcon;
    v77 = v61;
    v79.fIcon = 1;
    memset(&v79.xHotspot, 0, 28);
    if ( !hBalloonIcon )
    {
      hIcon = lpData->hIcon;
      if ( !hIcon )
        goto LABEL_20;
      if ( GetIconInfo(hIcon, &v79) )
      {
        if ( !GetObjectW(v79.hbmColor, 32, pv) || (lpData->dwInfoFlags & 0x20) == 0 || v93 >= 32 && v94 >= 32 )
          goto LABEL_90;
        goto LABEL_107;
      }
LABEL_109:
      v67 = 0;
      goto LABEL_110;
    }
    if ( !GetIconInfo(hBalloonIcon, &v79) )
      goto LABEL_109;
    if ( GetObjectW(v79.hbmColor, 32, pv) )
    {
      v65 = GetSystemMetrics(49);
      v66 = GetSystemMetrics(50);
      if ( (lpData->dwInfoFlags & 0x20) != 0 )
      {
        if ( v93 < SystemMetrics || v94 < v77 )
        {
LABEL_107:
          v14 = 0;
          goto LABEL_90;
        }
      }
      else if ( v93 != v65 || v94 != v66 )
      {
        goto LABEL_107;
      }
      v14 = 1;
    }
LABEL_90:
    DeleteObject(v79.hbmColor);
    DeleteObject(v79.hbmMask);
    if ( v14 )
      goto LABEL_20;
    v67 = 1462;
LABEL_110:
    SetLastError(v67);
  }
LABEL_20:
  v86 = 255;
  if ( !v14 )
    goto LABEL_123;
LABEL_21:
  InitOnceBeginInitialize(&`Shell32Logging::Instance'::`2'::wrapper, 0, &v90, &v82);
  if ( v90 )
  {
    v82 = qword_1805EE2A0;
    qword_1805EE2A0[0] = &Shell32Logging::`vftable';
    qword_1805EE2B8 = (struct _TlgProvider_t *)&`Shell32Logging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_1bd6615276618dee6017feb101444b78_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805EE2A0, qword_1805EE2B8);
    InitOnceComplete(&`Shell32Logging::Instance'::`2'::wrapper, 0, qword_1805EE2A0);
  }
  v17 = *((_QWORD *)v82 + 1);
  if ( *(_DWORD *)v17 > 5u )
  {
    v146 = 4LL;
    v145 = &v86;
    *(_DWORD *)&v138.Level = 5;
    v139 = *(unsigned __int16 **)(v17 + 8);
    *(_DWORD *)&v138.Id = ((unsigned int)&unk_1805639FC - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    v18 = *(_QWORD *)(v17 + 32);
    v138.Keyword = 0LL;
    v140 = *v139;
    v142 = &unk_180563A07;
    v141 = 2;
    v143 = 34;
    v144 = 1;
    EtwEventWriteTransfer(v18, &v138, (LPCGUID)(v100 + 2), 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&v139);
  }
  memset_0(v114, 0, 0x5CCuLL);
  guidItem = lpData->guidItem;
  v20 = v86;
  v114[3] = lpData->hWnd;
  v114[4] = lpData->uID;
  uFlags = lpData->uFlags;
  message = lpData->uCallbackMessage;
  v117 = (int)lpData->hIcon;
  dwState = lpData->dwState;
  dwStateMask = lpData->dwStateMask;
  uTimeout = lpData->uTimeout;
  dwInfoFlags = lpData->dwInfoFlags;
  v135 = (int)lpData->hBalloonIcon;
  v134 = guidItem;
  if ( v86 == 7 )
    v21 = 128LL;
  else
    v21 = 256LL;
  memcpy_0(v118, lpData->szTip, v21);
  szInfo = lpData->szInfo;
  v24 = &v122;
  do
  {
    v24 += 128;
    v25 = *(_OWORD *)szInfo;
    v26 = *((_OWORD *)szInfo + 1);
    szInfo += 64;
    *((_OWORD *)v24 - 8) = v25;
    v27 = *((_OWORD *)szInfo - 6);
    *((_OWORD *)v24 - 7) = v26;
    v28 = *((_OWORD *)szInfo - 5);
    *((_OWORD *)v24 - 6) = v27;
    v29 = *((_OWORD *)szInfo - 4);
    *((_OWORD *)v24 - 5) = v28;
    v30 = *((_OWORD *)szInfo - 3);
    *((_OWORD *)v24 - 4) = v29;
    v31 = *((_OWORD *)szInfo - 2);
    *((_OWORD *)v24 - 3) = v30;
    v32 = *((_OWORD *)szInfo - 1);
    *((_OWORD *)v24 - 2) = v31;
    *((_OWORD *)v24 - 1) = v32;
    --v5;
  }
  while ( v5 );
  v33 = *(_OWORD *)lpData->szInfoTitle;
  v34 = *(_OWORD *)&lpData->szInfoTitle[8];
  v114[2] = 956;
  uFlags &= v20;
  v125 = v33;
  v35 = *(_OWORD *)&lpData->szInfoTitle[16];
  v126 = v34;
  v36 = *(_OWORD *)&lpData->szInfoTitle[24];
  v127 = v35;
  v37 = *(_OWORD *)&lpData->szInfoTitle[32];
  v128 = v36;
  v38 = *(_OWORD *)&lpData->szInfoTitle[40];
  v129 = v37;
  v39 = *(_OWORD *)&lpData->szInfoTitle[48];
  v130 = v38;
  v40 = *(_OWORD *)&lpData->szInfoTitle[56];
  v131 = v39;
  v132 = v40;
  if ( (uFlags & 4) != 0 )
    v119 = 0;
  if ( ((cbSize - 952) & 0xFFFFFFE7) == 0 && (uFlags & 0x10) != 0 )
  {
    v123 = 0;
    HIWORD(v132) = 0;
  }
  if ( dwMessage == 3 )
  {
    GetWindowThreadProcessId(WindowW, &dwProcessId);
    if ( !AllowSetForegroundWindow(dwProcessId) )
      wil::details::in1diag3::_Log_GetLastError(retaddr, (void *)0xFE, (unsigned int)"shell\\shell32\\shlnot.cpp", v68);
  }
  if ( ::message == -1 )
    ::message = RegisterWindowMessageW(L"TaskbarCreated");
  if ( dwMessage )
  {
    if ( dwMessage != 1 )
      goto LABEL_40;
  }
  else
  {
    v58 = SetFullExePath(lpData->hWnd, v136, v22);
    if ( v58 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x109,
        (unsigned int)"shell\\shell32\\shlnot.cpp",
        (const char *)(unsigned int)v58,
        UserDataCount);
  }
  if ( (uFlags & 1) == 0 || (v52 = lpData->hWnd) == 0LL )
  {
LABEL_40:
    if ( dwMessage != 2 )
      goto LABEL_41;
    if ( (uFlags & 1) == 0 )
      goto LABEL_41;
    hWnd = lpData->hWnd;
    if ( !hWnd )
      goto LABEL_41;
    if ( !ChangeWindowMessageFilterEx(hWnd, message, 2u, 0LL) )
      wil::details::in1diag3::_Log_GetLastError(retaddr, (void *)0x114, (unsigned int)"shell\\shell32\\shlnot.cpp", v57);
    if ( ChangeWindowMessageFilterEx(lpData->hWnd, ::message, 2u, 0LL) )
      goto LABEL_41;
    v55 = 277LL;
    goto LABEL_74;
  }
  if ( !ChangeWindowMessageFilterEx(v52, message, 1u, 0LL) )
    wil::details::in1diag3::_Log_GetLastError(retaddr, (void *)0x10F, (unsigned int)"shell\\shell32\\shlnot.cpp", v53);
  if ( ChangeWindowMessageFilterEx(lpData->hWnd, ::message, 1u, 0LL) )
    goto LABEL_41;
  v55 = 272LL;
LABEL_74:
  wil::details::in1diag3::_Log_GetLastError(retaddr, (void *)v55, (unsigned int)"shell\\shell32\\shlnot.cpp", v54);
LABEL_41:
  v41 = lpData->hWnd;
  v114[0] = 880096291;
  v114[1] = dwMessage;
  lParam[2] = (LPARAM)v114;
  dwResult = 0LL;
  lParam[0] = 1LL;
  lParam[1] = 1484LL;
  v42 = SendMessageTimeoutW(WindowW, 0x4Au, (WPARAM)v41, (LPARAM)lParam, 0xBu, 0x1B58u, &dwResult);
  if ( (lpData->uFlags & 0x10) != 0 && dwMessage <= 1 )
  {
    ModuleHandleW = GetModuleHandleW(0LL);
    v84[1] = lpData->szInfo;
    v84[0] = ModuleHandleW;
    v85 = 8;
    WerpNotifyUseStringResource(v84);
  }
  if ( v42 )
  {
    if ( dwResult == 1 )
    {
      v14 = 1;
      v43 = 0;
    }
    else
    {
      v14 = 0;
      v43 = -2147467259;
    }
    SetLastError(v43);
    Error = 0;
    goto LABEL_46;
  }
  if ( !GetLastError() )
    SetLastError(0x5B4u);
  v14 = 0;
LABEL_123:
  Error = ResultFromKnownLastError();
LABEL_46:
  wil::ActivityBase<Shell32Logging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&v95, Error);
  if ( !v14 && !GetLastError() )
    SetLastError(0x80004005);
  v45 = (volatile signed __int32 *)v113;
  v95 = &Shell32LoggingTelemetry::ShellNotifyIcon::`vftable';
  v46 = 1;
  if ( !v113 )
    goto LABEL_48;
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)&v95,
    &SRWLock);
  v45 = (volatile signed __int32 *)v113;
  if ( !v113 || *(_DWORD *)v113 != 1 )
  {
    v46 = 0;
    wil::details::shared_object<wil::ActivityBase<Shell32Logging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<Shell32Logging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v113);
    v45 = (volatile signed __int32 *)v113;
  }
  v47 = SRWLock;
  if ( SRWLock )
  {
    ReleaseSRWLockExclusive(SRWLock);
    v45 = (volatile signed __int32 *)v113;
  }
  if ( v46 )
  {
LABEL_48:
    v47 = (PSRWLOCK)v100;
    if ( *v100 == 1 )
    {
      v74 = v100[21];
      v69 = 2147942974LL;
      if ( v74 < 0 )
        v69 = (unsigned int)v74;
      wil::ActivityBase<LibraryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LibraryLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        v100,
        v69,
        &v74);
      wil::ActivityBase<Shell32Logging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity((Shell32LoggingTelemetry::ShellNotifyIcon *)&v95);
      v45 = (volatile signed __int32 *)v113;
    }
  }
  if ( v45 )
  {
    if ( _InterlockedExchangeAdd(v45, 0xFFFFFFFF) == 1 )
    {
      v70 = v113;
      if ( v113 )
      {
        wil::ActivityBase<Shell32Logging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<Shell32Logging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<Shell32Logging,_TlgReflectorTag_Param0IsProviderType>((char *)v113 + 8);
        CZeroInitNew::operator delete(v70);
      }
    }
    v113 = 0LL;
  }
  if ( lpMem )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)lpMem, 0xFFFFFFFF) == 1 )
    {
      v59 = GetProcessHeap();
      HeapFree(v59, 0, lpMem);
    }
    lpMem = 0LL;
    v111 = 0LL;
  }
  if ( v107 )
  {
    v71 = GetProcessHeap();
    HeapFree(v71, 0, v106);
    v107 = 0;
  }
  v106 = 0LL;
  if ( v101 == 1 )
  {
    v101 = 2;
    v72 = wil::details::static_lazy<Shell32Logging>::get(
            v47,
            lambda_1bd6615276618dee6017feb101444b78_::_lambda_invoker_cdecl_);
    _TlgWriteActivityAutoStop<0,5>(*(_QWORD *)(v72 + 8), v103);
  }
  v101 = 3;
  if ( v98 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v96);
  return v14;
}
