/*
 * XREFs of Shell_NotifyIconW @ 0x1800AB470
 * Callers:
 *     ?_SyncIcon@CUserNotification@@AEAAHXZ @ 0x180190304 (-_SyncIcon@CUserNotification@@AEAAHXZ.c)
 *     ?_GetWindow@CUserNotification@@AEAAJXZ @ 0x1801903C8 (-_GetWindow@CUserNotification@@AEAAJXZ.c)
 *     ?_WndProc@CUserNotification@@AEAA_JI_K_J@Z @ 0x180190514 (-_WndProc@CUserNotification@@AEAA_JI_K_J@Z.c)
 *     ?_SyncInfo@CUserNotification@@AEAAHXZ @ 0x1801905A0 (-_SyncInfo@CUserNotification@@AEAAHXZ.c)
 *     Shell_NotifyIconA @ 0x1802CD480 (Shell_NotifyIconA.c)
 *     ??1CUserNotification@@AEAA@XZ @ 0x1803BA784 (--1CUserNotification@@AEAA@XZ.c)
 *     ?_CreateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z @ 0x18045AECC (-_CreateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_TipThreadProc@CCloseSession@@AEAAKXZ @ 0x18045AFE0 (-_TipThreadProc@CCloseSession@@AEAAKXZ.c)
 *     ?_UpdateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z @ 0x18045B138 (-_UpdateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003ED50 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?LockExclusive@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180043D2C (-LockExclusive@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 *     ?SetFullExePath@@YAJPEAUHWND__@@PEAG_K@Z @ 0x180076558 (-SetFullExePath@@YAJPEAUHWND__@@PEAG_K@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShell32Logging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180086BC0 (-reset@-$shared_object@V-$ActivityData@VShell32Logging@@U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ?ReportStopActivity@?$ActivityBase@VShell32Logging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x1800ABD60 (-ReportStopActivity@-$ActivityBase@VShell32Logging@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ?Stop@?$ActivityBase@VShell32Logging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800ABDF0 (-Stop@-$ActivityBase@VShell32Logging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QE.c)
 *     ?StartActivity@ShellNotifyIcon@Shell32LoggingTelemetry@@QEAAXK@Z @ 0x1800ABEAC (-StartActivity@ShellNotifyIcon@Shell32LoggingTelemetry@@QEAAXK@Z.c)
 *     ?Instance@Shell32Logging@@KAPEAV1@XZ @ 0x1800AC1AC (-Instance@Shell32Logging@@KAPEAV1@XZ.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800FA04C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ?SetStopResult@?$ActivityData@VLibraryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x18025BEF4 (-SetStopResult@-$ActivityData@VLibraryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activi.c)
 *     ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18027E030 (--$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

BOOL __stdcall Shell_NotifyIconW(DWORD dwMessage, PNOTIFYICONDATAW lpData)
{
  char v4; // r12
  BOOL v5; // edi
  HICON hIcon; // rcx
  HWND WindowW; // r13
  DWORD cbSize; // r14d
  __int64 v9; // r10
  REGHANDLE v10; // rcx
  GUID guidItem; // xmm0
  int v12; // eax
  __int64 v13; // rdx
  WCHAR *szInfo; // rax
  char *v15; // rcx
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
  LRESULT v32; // rdi
  DWORD v33; // ecx
  unsigned int Error; // eax
  char v35; // bl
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
  HMODULE ModuleHandleW; // rax
  int v49; // edi
  int v50; // eax
  const char *v51; // r9
  __int64 v52; // rdx
  struct Shell32Logging *v53; // rax
  int v54; // [rsp+44h] [rbp-BCh] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-B8h] BYREF
  ICONINFO piconinfo; // [rsp+50h] [rbp-B0h] BYREF
  LPARAM lParam[3]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v58[2]; // [rsp+88h] [rbp-78h] BYREF
  int v59; // [rsp+98h] [rbp-68h]
  int v60; // [rsp+A0h] [rbp-60h] BYREF
  DWORD dwProcessId; // [rsp+A4h] [rbp-5Ch] BYREF
  ULONG_PTR dwResult; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE pv[4]; // [rsp+B0h] [rbp-50h] BYREF
  int v64; // [rsp+B4h] [rbp-4Ch]
  int v65; // [rsp+B8h] [rbp-48h]
  void **v66; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v67[3]; // [rsp+D8h] [rbp-28h] BYREF
  int v68; // [rsp+F0h] [rbp-10h]
  int *v69; // [rsp+F8h] [rbp-8h]
  int *v70; // [rsp+100h] [rbp+0h]
  int v71; // [rsp+108h] [rbp+8h] BYREF
  char v72; // [rsp+10Ch] [rbp+Ch]
  _BYTE v73[32]; // [rsp+110h] [rbp+10h] BYREF
  int v74; // [rsp+130h] [rbp+30h] BYREF
  const char *v75; // [rsp+138h] [rbp+38h]
  void *v76; // [rsp+140h] [rbp+40h]
  char v77; // [rsp+148h] [rbp+48h]
  __int64 v78; // [rsp+150h] [rbp+50h]
  _BYTE v79[144]; // [rsp+158h] [rbp+58h] BYREF
  void *Block; // [rsp+1E8h] [rbp+E8h]
  __int64 v81; // [rsp+1F0h] [rbp+F0h]
  __int64 v82; // [rsp+1F8h] [rbp+F8h]
  volatile signed __int32 *v83[2]; // [rsp+200h] [rbp+100h] BYREF
  _DWORD v84[5]; // [rsp+210h] [rbp+110h] BYREF
  UINT uFlags; // [rsp+224h] [rbp+124h]
  UINT message; // [rsp+228h] [rbp+128h]
  int v87; // [rsp+22Ch] [rbp+12Ch]
  _BYTE v88[254]; // [rsp+230h] [rbp+130h] BYREF
  __int16 v89; // [rsp+32Eh] [rbp+22Eh]
  DWORD dwState; // [rsp+330h] [rbp+230h]
  DWORD dwStateMask; // [rsp+334h] [rbp+234h]
  char v92; // [rsp+338h] [rbp+238h] BYREF
  __int16 v93; // [rsp+536h] [rbp+436h]
  UINT uTimeout; // [rsp+538h] [rbp+438h]
  __int128 v95; // [rsp+53Ch] [rbp+43Ch]
  __int128 v96; // [rsp+54Ch] [rbp+44Ch]
  __int128 v97; // [rsp+55Ch] [rbp+45Ch]
  __int128 v98; // [rsp+56Ch] [rbp+46Ch]
  __int128 v99; // [rsp+57Ch] [rbp+47Ch]
  __int128 v100; // [rsp+58Ch] [rbp+48Ch]
  __int128 v101; // [rsp+59Ch] [rbp+49Ch]
  __int128 v102; // [rsp+5ACh] [rbp+4ACh]
  DWORD dwInfoFlags; // [rsp+5BCh] [rbp+4BCh]
  GUID v104; // [rsp+5C0h] [rbp+4C0h]
  int v105; // [rsp+5D0h] [rbp+4D0h]
  unsigned __int16 v106[262]; // [rsp+5D4h] [rbp+4D4h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+7E0h] [rbp+6E0h] BYREF
  unsigned __int16 *UserData; // [rsp+7F0h] [rbp+6F0h] BYREF
  int v109; // [rsp+7F8h] [rbp+6F8h]
  int v110; // [rsp+7FCh] [rbp+6FCh]
  void *v111; // [rsp+800h] [rbp+700h]
  int v112; // [rsp+808h] [rbp+708h]
  int v113; // [rsp+80Ch] [rbp+70Ch]
  int *v114; // [rsp+810h] [rbp+710h]
  __int64 v115; // [rsp+818h] [rbp+718h]
  wil::details::in1diag3 *retaddr; // [rsp+868h] [rbp+768h]

  if ( !lpData )
  {
    SetLastError(0x57u);
    return 0;
  }
  v67[0] = 0LL;
  v67[1] = &v66;
  v67[2] = 0LL;
  v69 = &v74;
  v68 = 0;
  v70 = &v71;
  v71 = 0;
  v75 = "ShellNotifyIcon";
  v72 = 0;
  v77 = 0;
  v74 = 0;
  v76 = 0LL;
  v78 = 1LL;
  Block = 0LL;
  v81 = 0LL;
  memset_0(v79, 0, sizeof(v79));
  v82 = 0LL;
  v66 = &Shell32LoggingTelemetry::ShellNotifyIcon::`vftable';
  v83[0] = 0LL;
  Shell32LoggingTelemetry::ShellNotifyIcon::StartActivity((Shell32LoggingTelemetry::ShellNotifyIcon *)&v66, dwMessage);
  SetLastError(0);
  v4 = 0;
  v5 = 0;
  WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
  if ( !WindowW )
    goto LABEL_101;
  v5 = 1;
  cbSize = lpData->cbSize;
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
          if ( !GetObjectW(piconinfo.hbmColor, 32, pv) || (lpData->dwInfoFlags & 0x20) == 0 || v64 >= 32 && v65 >= 32 )
            goto LABEL_69;
          goto LABEL_87;
        }
LABEL_88:
        SetLastError(0);
        goto LABEL_70;
      }
      v4 = 0;
LABEL_6:
      v60 = 255;
      goto LABEL_7;
    }
    if ( !GetIconInfo(hBalloonIcon, &piconinfo) )
      goto LABEL_88;
    if ( GetObjectW(piconinfo.hbmColor, 32, pv) )
    {
      v49 = GetSystemMetrics(49);
      v50 = GetSystemMetrics(50);
      if ( (lpData->dwInfoFlags & 0x20) != 0 )
      {
        if ( v64 < SystemMetrics || v65 < v47 )
        {
LABEL_87:
          v5 = 0;
          goto LABEL_69;
        }
      }
      else if ( v64 != v49 || v65 != v50 )
      {
        goto LABEL_87;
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
    goto LABEL_101;
LABEL_8:
  v9 = *((_QWORD *)Shell32Logging::Instance() + 1);
  if ( *(_DWORD *)v9 > 5u )
  {
    v115 = 4LL;
    v114 = &v60;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = *(unsigned __int16 **)(v9 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18062E77E - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    v10 = *(_QWORD *)(v9 + 32);
    EventDescriptor.Keyword = 0LL;
    v109 = *UserData;
    v111 = &unk_18062E789;
    v110 = 2;
    v112 = 34;
    v113 = 1;
    EtwEventWriteTransfer(v10, &EventDescriptor, (LPCGUID)(v70 + 2), 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  memset_0(v84, 0, 0x5CCuLL);
  guidItem = lpData->guidItem;
  v84[3] = lpData->hWnd;
  v84[4] = lpData->uID;
  uFlags = lpData->uFlags;
  message = lpData->uCallbackMessage;
  v87 = (int)lpData->hIcon;
  dwState = lpData->dwState;
  dwStateMask = lpData->dwStateMask;
  uTimeout = lpData->uTimeout;
  dwInfoFlags = lpData->dwInfoFlags;
  v105 = (int)lpData->hBalloonIcon;
  v12 = 128;
  v104 = guidItem;
  if ( v60 == 7 )
    v12 = 64;
  memcpy_0(v88, lpData->szTip, 2LL * v12);
  v13 = 4LL;
  szInfo = lpData->szInfo;
  v15 = &v92;
  do
  {
    v16 = *((_OWORD *)szInfo + 1);
    *(_OWORD *)v15 = *(_OWORD *)szInfo;
    v17 = *((_OWORD *)szInfo + 2);
    *((_OWORD *)v15 + 1) = v16;
    v18 = *((_OWORD *)szInfo + 3);
    *((_OWORD *)v15 + 2) = v17;
    v19 = *((_OWORD *)szInfo + 4);
    *((_OWORD *)v15 + 3) = v18;
    v20 = *((_OWORD *)szInfo + 5);
    *((_OWORD *)v15 + 4) = v19;
    v21 = *((_OWORD *)szInfo + 6);
    *((_OWORD *)v15 + 5) = v20;
    v22 = *((_OWORD *)szInfo + 7);
    szInfo += 64;
    *((_OWORD *)v15 + 6) = v21;
    v15 += 128;
    *((_OWORD *)v15 - 1) = v22;
    --v13;
  }
  while ( v13 );
  v23 = *(_OWORD *)lpData->szInfoTitle;
  v24 = *(_OWORD *)&lpData->szInfoTitle[8];
  v84[2] = 956;
  uFlags &= v60;
  v95 = v23;
  v25 = *(_OWORD *)&lpData->szInfoTitle[16];
  v96 = v24;
  v26 = *(_OWORD *)&lpData->szInfoTitle[24];
  v97 = v25;
  v27 = *(_OWORD *)&lpData->szInfoTitle[32];
  v98 = v26;
  v28 = *(_OWORD *)&lpData->szInfoTitle[40];
  v99 = v27;
  v29 = *(_OWORD *)&lpData->szInfoTitle[48];
  v100 = v28;
  v30 = *(_OWORD *)&lpData->szInfoTitle[56];
  v101 = v29;
  v102 = v30;
  if ( (uFlags & 4) != 0 )
    v89 = 0;
  if ( ((cbSize - 952) & 0xFFFFFFE7) == 0 && (uFlags & 0x10) != 0 )
  {
    v93 = 0;
    HIWORD(v102) = 0;
  }
  if ( dwMessage == 3 )
  {
    GetWindowThreadProcessId(WindowW, &dwProcessId);
    if ( !AllowSetForegroundWindow(dwProcessId) )
      wil::details::in1diag3::_Log_GetLastError(retaddr, (void *)0xFF, (__int64)"shell\\shell32\\shlnot.cpp", v51);
  }
  if ( ::message == -1 )
    ::message = RegisterWindowMessageW(L"TaskbarCreated");
  if ( dwMessage )
  {
    if ( dwMessage != 1 )
      goto LABEL_25;
  }
  else
  {
    v43 = SetFullExePath(lpData->hWnd, v106);
    if ( v43 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x10A,
        (__int64)"shell\\shell32\\shlnot.cpp",
        (const char *)(unsigned int)v43);
  }
  if ( (uFlags & 1) != 0 )
  {
    hWnd = lpData->hWnd;
    if ( hWnd )
    {
      if ( !ChangeWindowMessageFilterEx(hWnd, message, 1u, 0LL) )
        wil::details::in1diag3::_Log_GetLastError(retaddr, (void *)0x110, (__int64)"shell\\shell32\\shlnot.cpp", v38);
      if ( !ChangeWindowMessageFilterEx(lpData->hWnd, ::message, 1u, 0LL) )
      {
        v40 = 273LL;
LABEL_54:
        wil::details::in1diag3::_Log_GetLastError(retaddr, (void *)v40, (__int64)"shell\\shell32\\shlnot.cpp", v39);
        goto LABEL_26;
      }
      goto LABEL_26;
    }
  }
LABEL_25:
  if ( dwMessage == 2 && (uFlags & 1) != 0 )
  {
    v41 = lpData->hWnd;
    if ( v41 )
    {
      if ( !ChangeWindowMessageFilterEx(v41, message, 2u, 0LL) )
        wil::details::in1diag3::_Log_GetLastError(retaddr, (void *)0x115, (__int64)"shell\\shell32\\shlnot.cpp", v42);
      if ( !ChangeWindowMessageFilterEx(lpData->hWnd, ::message, 2u, 0LL) )
      {
        v40 = 278LL;
        goto LABEL_54;
      }
    }
  }
LABEL_26:
  v31 = lpData->hWnd;
  v84[0] = 880096291;
  v84[1] = dwMessage;
  lParam[2] = (LPARAM)v84;
  dwResult = 0LL;
  lParam[0] = 1LL;
  lParam[1] = 1484LL;
  v32 = SendMessageTimeoutW(WindowW, 0x4Au, (WPARAM)v31, (LPARAM)lParam, 0xBu, 0x1B58u, &dwResult);
  if ( (lpData->uFlags & 0x10) != 0 && dwMessage <= 1 )
  {
    ModuleHandleW = GetModuleHandleW(0LL);
    v58[1] = lpData->szInfo;
    v58[0] = ModuleHandleW;
    v59 = 8;
    WerpNotifyUseStringResource(v58);
  }
  if ( v32 )
  {
    if ( dwResult == 1 )
    {
      v5 = 1;
      v33 = 0;
    }
    else
    {
      v5 = 0;
      v33 = -2147467259;
    }
    SetLastError(v33);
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
    goto LABEL_33;
  }
LABEL_101:
  Error = ResultFromKnownLastError(hIcon);
LABEL_33:
  wil::ActivityBase<Shell32Logging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&v66, Error);
  v35 = 1;
  v66 = &Shell32LoggingTelemetry::ShellNotifyIcon::`vftable';
  if ( !v83[0] )
    goto LABEL_34;
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)&v66,
    &SRWLock);
  if ( !v83[0] || *v83[0] != 1 )
  {
    v35 = 0;
    wil::details::shared_object<wil::ActivityBase<Shell32Logging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<Shell32Logging,_TlgReflectorTag_Param0IsProviderType>>::reset(v83);
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v35 )
  {
LABEL_34:
    if ( *v70 == 1 )
    {
      v54 = v70[21];
      v52 = 2147942974LL;
      if ( v54 < 0 )
        v52 = (unsigned int)v54;
      wil::ActivityBase<LibraryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LibraryLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        v70,
        v52,
        &v54);
      wil::ActivityBase<Shell32Logging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity((Shell32LoggingTelemetry::ShellNotifyIcon *)&v66);
    }
  }
  wil::details::shared_object<wil::ActivityBase<Shell32Logging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<Shell32Logging,_TlgReflectorTag_Param0IsProviderType>>::reset(v83);
  if ( Block )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)Block, 0xFFFFFFFF) == 1 )
      free(Block);
    Block = 0LL;
    v81 = 0LL;
  }
  if ( v77 )
  {
    free(v76);
    v77 = 0;
  }
  v76 = 0LL;
  if ( v71 == 1 )
  {
    v71 = 2;
    v53 = Shell32Logging::Instance();
    _TlgWriteActivityAutoStop<0,5>(*((_QWORD *)v53 + 1), v73);
  }
  v71 = 3;
  if ( v68 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v67);
  return v5;
}
