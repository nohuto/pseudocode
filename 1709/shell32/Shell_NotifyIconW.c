/*
 * XREFs of Shell_NotifyIconW @ 0x1800A0CF0
 * Callers:
 *     Shell_NotifyIconA @ 0x18021F340 (Shell_NotifyIconA.c)
 *     ??1CUserNotification@@AEAA@XZ @ 0x180323F3C (--1CUserNotification@@AEAA@XZ.c)
 *     ?_GetWindow@CUserNotification@@AEAAJXZ @ 0x180324290 (-_GetWindow@CUserNotification@@AEAAJXZ.c)
 *     ?_SyncIcon@CUserNotification@@AEAAHXZ @ 0x1803243B4 (-_SyncIcon@CUserNotification@@AEAAHXZ.c)
 *     ?_SyncInfo@CUserNotification@@AEAAHXZ @ 0x18032447C (-_SyncInfo@CUserNotification@@AEAAHXZ.c)
 *     ?_WndProc@CUserNotification@@AEAA_JI_K_J@Z @ 0x180324594 (-_WndProc@CUserNotification@@AEAA_JI_K_J@Z.c)
 *     ?_CreateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z @ 0x1803CEE50 (-_CreateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_TipThreadProc@CCloseSession@@AEAAKXZ @ 0x1803CEF60 (-_TipThreadProc@CCloseSession@@AEAAKXZ.c)
 *     ?_UpdateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z @ 0x1803CF0B4 (-_UpdateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800611AC (-LockExclusive@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 *     ?SetFullExePath@@YAJPEAUHWND__@@PEAG_K@Z @ 0x1800757DC (-SetFullExePath@@YAJPEAUHWND__@@PEAG_K@Z.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x18007D7E0 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800841B0 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShell32Logging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180084C2C (-reset@-$shared_object@V-$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ?ReportStopActivity@?$ActivityBase@VShell32Logging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x1800A1678 (-ReportStopActivity@-$ActivityBase@VShell32Logging@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ?Stop@?$ActivityBase@VShell32Logging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800A1700 (-Stop@-$ActivityBase@VShell32Logging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QE.c)
 *     ?StartActivity@ShellNotifyIcon@Shell32LoggingTelemetry@@QEAAXK@Z @ 0x1800A17C4 (-StartActivity@ShellNotifyIcon@Shell32LoggingTelemetry@@QEAAXK@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A1BEC (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACF68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800AD500 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     ?get@?$static_lazy@VShell32Logging@@@details@wil@@QEAAPEAVShell32Logging@@P6AXXZ@Z @ 0x1800AFE28 (-get@-$static_lazy@VShell32Logging@@@details@wil@@QEAAPEAVShell32Logging@@P6AXXZ@Z.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     atexit @ 0x180104160 (atexit.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     memcpy_0 @ 0x180112930 (memcpy_0.c)
 *     ?SetStopResult@?$ActivityData@VLibraryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x180196320 (-SetStopResult@-$ActivityData@VLibraryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activi.c)
 *     ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1801A2E24 (--$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

BOOL __stdcall Shell_NotifyIconW(DWORD dwMessage, PNOTIFYICONDATAW lpData)
{
  char v4; // r15
  BOOL v5; // edi
  HICON hIcon; // rcx
  HWND WindowW; // r13
  DWORD cbSize; // esi
  __int64 v9; // r10
  REGHANDLE v10; // rcx
  GUID guidItem; // xmm0
  size_t v12; // r8
  WCHAR *szInfo; // rax
  char *v14; // rcx
  __int64 v15; // rdx
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  HWND v31; // r8
  DWORD v32; // ecx
  unsigned int Error; // eax
  char v34; // bl
  __int64 v35; // rcx
  HWND hWnd; // rcx
  const char *v38; // r9
  const char *v39; // r9
  __int64 v40; // rdx
  HWND v41; // rcx
  const char *v42; // r9
  int v43; // eax
  int SystemMetrics; // r15d
  int v45; // eax
  HICON hBalloonIcon; // rcx
  int v47; // r12d
  int v48; // edi
  int v49; // eax
  const char *v50; // r9
  __int64 v51; // rdx
  HANDLE ProcessHeap; // rax
  __int64 v53; // rax
  ULONG UserDataCount; // [rsp+20h] [rbp-E0h]
  int v55; // [rsp+44h] [rbp-BCh] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-B8h] BYREF
  ICONINFO piconinfo; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID Context; // [rsp+70h] [rbp-90h] BYREF
  LPARAM lParam[3]; // [rsp+78h] [rbp-88h] BYREF
  int v60; // [rsp+90h] [rbp-70h] BYREF
  BOOL fPending; // [rsp+94h] [rbp-6Ch] BYREF
  DWORD dwProcessId; // [rsp+98h] [rbp-68h] BYREF
  ULONG_PTR dwResult; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE pv[4]; // [rsp+A8h] [rbp-58h] BYREF
  int v65; // [rsp+ACh] [rbp-54h]
  int v66; // [rsp+B0h] [rbp-50h]
  void **v67; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v68[3]; // [rsp+D8h] [rbp-28h] BYREF
  int v69; // [rsp+F0h] [rbp-10h]
  int *v70; // [rsp+F8h] [rbp-8h]
  int *v71; // [rsp+100h] [rbp+0h]
  int v72; // [rsp+108h] [rbp+8h] BYREF
  char v73; // [rsp+10Ch] [rbp+Ch]
  _BYTE v74[32]; // [rsp+110h] [rbp+10h] BYREF
  int v75; // [rsp+130h] [rbp+30h] BYREF
  const char *v76; // [rsp+138h] [rbp+38h]
  LPVOID lpMem; // [rsp+140h] [rbp+40h]
  char v78; // [rsp+148h] [rbp+48h]
  __int64 v79; // [rsp+150h] [rbp+50h]
  _BYTE v80[144]; // [rsp+158h] [rbp+58h] BYREF
  LPVOID v81[3]; // [rsp+1E8h] [rbp+E8h] BYREF
  volatile signed __int32 *v82[2]; // [rsp+200h] [rbp+100h] BYREF
  _DWORD v83[5]; // [rsp+210h] [rbp+110h] BYREF
  UINT uFlags; // [rsp+224h] [rbp+124h]
  UINT message; // [rsp+228h] [rbp+128h]
  int v86; // [rsp+22Ch] [rbp+12Ch]
  _BYTE v87[254]; // [rsp+230h] [rbp+130h] BYREF
  __int16 v88; // [rsp+32Eh] [rbp+22Eh]
  DWORD dwState; // [rsp+330h] [rbp+230h]
  DWORD dwStateMask; // [rsp+334h] [rbp+234h]
  char v91; // [rsp+338h] [rbp+238h] BYREF
  __int16 v92; // [rsp+536h] [rbp+436h]
  UINT uTimeout; // [rsp+538h] [rbp+438h]
  __int128 v94; // [rsp+53Ch] [rbp+43Ch]
  __int128 v95; // [rsp+54Ch] [rbp+44Ch]
  __int128 v96; // [rsp+55Ch] [rbp+45Ch]
  __int128 v97; // [rsp+56Ch] [rbp+46Ch]
  __int128 v98; // [rsp+57Ch] [rbp+47Ch]
  __int128 v99; // [rsp+58Ch] [rbp+48Ch]
  __int128 v100; // [rsp+59Ch] [rbp+49Ch]
  __int128 v101; // [rsp+5ACh] [rbp+4ACh]
  DWORD dwInfoFlags; // [rsp+5BCh] [rbp+4BCh]
  GUID v103; // [rsp+5C0h] [rbp+4C0h]
  int v104; // [rsp+5D0h] [rbp+4D0h]
  unsigned __int16 v105[262]; // [rsp+5D4h] [rbp+4D4h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+7E0h] [rbp+6E0h] BYREF
  unsigned __int16 *UserData; // [rsp+7F0h] [rbp+6F0h] BYREF
  int v108; // [rsp+7F8h] [rbp+6F8h]
  int v109; // [rsp+7FCh] [rbp+6FCh]
  void *v110; // [rsp+800h] [rbp+700h]
  int v111; // [rsp+808h] [rbp+708h]
  int v112; // [rsp+80Ch] [rbp+70Ch]
  int *v113; // [rsp+810h] [rbp+710h]
  __int64 v114; // [rsp+818h] [rbp+718h]
  wil::details::in1diag3 *retaddr; // [rsp+868h] [rbp+768h]

  if ( !lpData )
  {
    SetLastError(0x57u);
    return 0;
  }
  v68[0] = 0LL;
  v68[1] = &v67;
  v68[2] = 0LL;
  v70 = &v75;
  v69 = 0;
  v71 = &v72;
  v72 = 0;
  v76 = "ShellNotifyIcon";
  v73 = 0;
  v78 = 0;
  v75 = 0;
  lpMem = 0LL;
  v79 = 1LL;
  v81[0] = 0LL;
  v81[1] = 0LL;
  memset_0(v80, 0, sizeof(v80));
  v81[2] = 0LL;
  v67 = &Shell32LoggingTelemetry::ShellNotifyIcon::`vftable';
  v82[0] = 0LL;
  Shell32LoggingTelemetry::ShellNotifyIcon::StartActivity((Shell32LoggingTelemetry::ShellNotifyIcon *)&v67, dwMessage);
  SetLastError(0);
  v4 = 0;
  v5 = 0;
  WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
  if ( !WindowW )
    goto LABEL_100;
  cbSize = lpData->cbSize;
  v5 = 1;
  if ( lpData->cbSize == 976 )
  {
    if ( dwMessage > 1 || (lpData->uFlags & 0x10) == 0 || (lpData->dwInfoFlags & 4) == 0 )
      goto LABEL_6;
    SystemMetrics = GetSystemMetrics(11);
    v45 = GetSystemMetrics(11);
    hBalloonIcon = lpData->hBalloonIcon;
    v47 = v45;
    piconinfo.fIcon = 1;
    memset(&piconinfo.xHotspot, 0, 28);
    if ( !hBalloonIcon )
    {
      hIcon = lpData->hIcon;
      if ( hIcon )
      {
        if ( GetIconInfo(hIcon, &piconinfo) )
        {
          if ( GetObjectW(piconinfo.hbmColor, 32, pv) && (lpData->dwInfoFlags & 0x20) != 0 && (v65 < 32 || v66 < 32) )
            v5 = 0;
          goto LABEL_69;
        }
LABEL_84:
        SetLastError(0);
        goto LABEL_70;
      }
      v4 = 0;
LABEL_6:
      v60 = 255;
      goto LABEL_7;
    }
    if ( !GetIconInfo(hBalloonIcon, &piconinfo) )
      goto LABEL_84;
    if ( GetObjectW(piconinfo.hbmColor, 32, pv) )
    {
      v48 = GetSystemMetrics(49);
      v49 = GetSystemMetrics(50);
      if ( (lpData->dwInfoFlags & 0x20) != 0 )
      {
        if ( v65 < SystemMetrics || v66 < v47 )
        {
LABEL_79:
          v5 = 0;
          goto LABEL_69;
        }
      }
      else if ( v65 != v48 || v66 != v49 )
      {
        goto LABEL_79;
      }
      v5 = 1;
    }
LABEL_69:
    DeleteObject(piconinfo.hbmColor);
    DeleteObject(piconinfo.hbmMask);
LABEL_70:
    if ( !v5 )
      SetLastError(0x5B6u);
    v4 = 0;
    goto LABEL_6;
  }
  if ( cbSize == 968 )
  {
    v60 = 63;
    goto LABEL_8;
  }
  if ( cbSize == 952 )
  {
    v60 = 31;
    goto LABEL_8;
  }
  cbSize = 168;
  v60 = 7;
LABEL_7:
  if ( !v5 )
    goto LABEL_100;
LABEL_8:
  InitOnceBeginInitialize(&`Shell32Logging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_1805F14B8;
    qword_1805F14B8[0] = &Shell32Logging::`vftable';
    qword_1805F14D0 = (struct _TlgProvider_t *)&`Shell32Logging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_1bd6615276618dee6017feb101444b78_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805F14B8, qword_1805F14D0);
    InitOnceComplete(&`Shell32Logging::Instance'::`2'::wrapper, 0, qword_1805F14B8);
  }
  v9 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v9 > 5u )
  {
    v114 = 4LL;
    v113 = &v60;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = *(unsigned __int16 **)(v9 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_180563815 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    v10 = *(_QWORD *)(v9 + 32);
    EventDescriptor.Keyword = 0LL;
    v108 = *UserData;
    v110 = &unk_180563820;
    v109 = 2;
    v111 = 34;
    v112 = 1;
    EtwEventWriteTransfer(v10, &EventDescriptor, (LPCGUID)(v71 + 2), 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  memset_0(v83, 0, 0x5CCuLL);
  guidItem = lpData->guidItem;
  v83[3] = lpData->hWnd;
  v12 = 256LL;
  v83[4] = lpData->uID;
  if ( v60 == 7 )
    v12 = 128LL;
  uFlags = lpData->uFlags;
  message = lpData->uCallbackMessage;
  v86 = (int)lpData->hIcon;
  dwState = lpData->dwState;
  dwStateMask = lpData->dwStateMask;
  uTimeout = lpData->uTimeout;
  dwInfoFlags = lpData->dwInfoFlags;
  v104 = (int)lpData->hBalloonIcon;
  v103 = guidItem;
  memcpy_0(v87, lpData->szTip, v12);
  szInfo = lpData->szInfo;
  v14 = &v91;
  v15 = 4LL;
  do
  {
    v16 = *((_OWORD *)szInfo + 1);
    *(_OWORD *)v14 = *(_OWORD *)szInfo;
    v17 = *((_OWORD *)szInfo + 2);
    *((_OWORD *)v14 + 1) = v16;
    v18 = *((_OWORD *)szInfo + 3);
    *((_OWORD *)v14 + 2) = v17;
    v19 = *((_OWORD *)szInfo + 4);
    *((_OWORD *)v14 + 3) = v18;
    v20 = *((_OWORD *)szInfo + 5);
    *((_OWORD *)v14 + 4) = v19;
    v21 = *((_OWORD *)szInfo + 6);
    *((_OWORD *)v14 + 5) = v20;
    v22 = *((_OWORD *)szInfo + 7);
    szInfo += 64;
    *((_OWORD *)v14 + 6) = v21;
    v14 += 128;
    *((_OWORD *)v14 - 1) = v22;
    --v15;
  }
  while ( v15 );
  v23 = *(_OWORD *)lpData->szInfoTitle;
  v24 = *(_OWORD *)&lpData->szInfoTitle[8];
  v83[2] = 956;
  uFlags &= v60;
  v94 = v23;
  v25 = *(_OWORD *)&lpData->szInfoTitle[16];
  v95 = v24;
  v26 = *(_OWORD *)&lpData->szInfoTitle[24];
  v96 = v25;
  v27 = *(_OWORD *)&lpData->szInfoTitle[32];
  v97 = v26;
  v28 = *(_OWORD *)&lpData->szInfoTitle[40];
  v98 = v27;
  v29 = *(_OWORD *)&lpData->szInfoTitle[48];
  v99 = v28;
  v30 = *(_OWORD *)&lpData->szInfoTitle[56];
  v100 = v29;
  v101 = v30;
  if ( (uFlags & 4) != 0 )
    v88 = 0;
  if ( ((cbSize - 952) & 0xFFFFFFE7) == 0 && (uFlags & 0x10) != 0 )
  {
    v92 = 0;
    HIWORD(v101) = 0;
  }
  if ( dwMessage == 3 )
  {
    GetWindowThreadProcessId(WindowW, &dwProcessId);
    if ( !AllowSetForegroundWindow(dwProcessId) )
      wil::details::in1diag3::_Log_GetLastError(retaddr, (void *)0xFE, (__int64)"shell\\shell32\\shlnot.cpp", v50);
  }
  if ( ::message == -1 )
    ::message = RegisterWindowMessageW(L"TaskbarCreated");
  if ( dwMessage )
  {
    if ( dwMessage != 1 )
      goto LABEL_27;
  }
  else
  {
    v43 = SetFullExePath(lpData->hWnd, v105);
    if ( v43 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x109,
        (unsigned int)"shell\\shell32\\shlnot.cpp",
        (const char *)(unsigned int)v43,
        UserDataCount);
  }
  if ( (uFlags & 1) != 0 )
  {
    hWnd = lpData->hWnd;
    if ( hWnd )
    {
      if ( !ChangeWindowMessageFilterEx(hWnd, message, 1u, 0LL) )
        wil::details::in1diag3::_Log_GetLastError(retaddr, (void *)0x10F, (__int64)"shell\\shell32\\shlnot.cpp", v38);
      if ( !ChangeWindowMessageFilterEx(lpData->hWnd, ::message, 1u, 0LL) )
      {
        v40 = 272LL;
LABEL_55:
        wil::details::in1diag3::_Log_GetLastError(retaddr, (void *)v40, (__int64)"shell\\shell32\\shlnot.cpp", v39);
        goto LABEL_28;
      }
      goto LABEL_28;
    }
  }
LABEL_27:
  if ( dwMessage == 2 && (uFlags & 1) != 0 )
  {
    v41 = lpData->hWnd;
    if ( v41 )
    {
      if ( !ChangeWindowMessageFilterEx(v41, message, 2u, 0LL) )
        wil::details::in1diag3::_Log_GetLastError(retaddr, (void *)0x114, (__int64)"shell\\shell32\\shlnot.cpp", v42);
      if ( !ChangeWindowMessageFilterEx(lpData->hWnd, ::message, 2u, 0LL) )
      {
        v40 = 277LL;
        goto LABEL_55;
      }
    }
  }
LABEL_28:
  v31 = lpData->hWnd;
  v83[0] = 880096291;
  v83[1] = dwMessage;
  lParam[2] = (LPARAM)v83;
  dwResult = 0LL;
  lParam[0] = 1LL;
  lParam[1] = 1484LL;
  if ( SendMessageTimeoutW(WindowW, 0x4Au, (WPARAM)v31, (LPARAM)lParam, 0xBu, 0x1B58u, &dwResult) )
  {
    if ( dwResult == 1 )
    {
      v5 = 1;
      v32 = 0;
    }
    else
    {
      v5 = 0;
      v32 = -2147467259;
    }
    SetLastError(v32);
    v4 = 1;
  }
  else
  {
    if ( !GetLastError() )
      SetLastError(0x5B4u);
    v5 = 0;
  }
  if ( v5 || v4 )
  {
    Error = 0;
    goto LABEL_34;
  }
LABEL_100:
  Error = ResultFromKnownLastError(hIcon);
LABEL_34:
  wil::ActivityBase<Shell32Logging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&v67, Error);
  if ( !v5 && !GetLastError() )
    SetLastError(0x80004005);
  v34 = 1;
  v67 = &Shell32LoggingTelemetry::ShellNotifyIcon::`vftable';
  if ( !v82[0] )
    goto LABEL_36;
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)&v67,
    &SRWLock);
  if ( !v82[0] || *v82[0] != 1 )
  {
    v34 = 0;
    wil::details::shared_object<wil::ActivityBase<Shell32Logging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<Shell32Logging,_TlgReflectorTag_Param0IsProviderType>>::reset(v82);
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v34 )
  {
LABEL_36:
    if ( *v71 == 1 )
    {
      v55 = v71[21];
      v51 = 2147942974LL;
      if ( v55 < 0 )
        v51 = (unsigned int)v55;
      wil::ActivityBase<LibraryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LibraryLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        v71,
        v51,
        &v55);
      wil::ActivityBase<Shell32Logging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity((Shell32LoggingTelemetry::ShellNotifyIcon *)&v67);
    }
  }
  wil::details::shared_object<wil::ActivityBase<Shell32Logging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<Shell32Logging,_TlgReflectorTag_Param0IsProviderType>>::reset(v82);
  wil::details::shared_buffer::reset(v81);
  if ( v78 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
    v78 = 0;
  }
  lpMem = 0LL;
  if ( v72 == 1 )
  {
    v72 = 2;
    v53 = wil::details::static_lazy<Shell32Logging>::get(
            v35,
            lambda_1bd6615276618dee6017feb101444b78_::_lambda_invoker_cdecl_);
    _TlgWriteActivityAutoStop<0,5>(*(_QWORD *)(v53 + 8), v74);
  }
  v72 = 3;
  if ( v69 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v68);
  return v5;
}
