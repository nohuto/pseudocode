/*
 * XREFs of Shell_NotifyIconW @ 0x1800AAC00
 * Callers:
 *     ?_SyncIcon@CUserNotification@@AEAAHXZ @ 0x18015B824 (-_SyncIcon@CUserNotification@@AEAAHXZ.c)
 *     ?_GetWindow@CUserNotification@@AEAAJXZ @ 0x18015B8E8 (-_GetWindow@CUserNotification@@AEAAJXZ.c)
 *     ?_WndProc@CUserNotification@@AEAA_JI_K_J@Z @ 0x18015BA34 (-_WndProc@CUserNotification@@AEAA_JI_K_J@Z.c)
 *     ?_SyncInfo@CUserNotification@@AEAAHXZ @ 0x18015BAC0 (-_SyncInfo@CUserNotification@@AEAAHXZ.c)
 *     Shell_NotifyIconA @ 0x1802888F0 (Shell_NotifyIconA.c)
 *     ??1CUserNotification@@AEAA@XZ @ 0x1803B20C4 (--1CUserNotification@@AEAA@XZ.c)
 *     ?_CreateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z @ 0x18044FB40 (-_CreateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_TipThreadProc@CCloseSession@@AEAAKXZ @ 0x18044FC54 (-_TipThreadProc@CCloseSession@@AEAAKXZ.c)
 *     ?_UpdateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z @ 0x18044FDBC (-_UpdateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z.c)
 * Callees:
 *     EncodeRelativePath @ 0x18008B4A0 (EncodeRelativePath.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     SHExePathFromPid @ 0x1800AA230 (SHExePathFromPid.c)
 *     ?LockExclusive@?$ActivityBase@$00$0A@$04@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800AA5A4 (-LockExclusive@-$ActivityBase@$00$0A@$04@wil@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$resourc.c)
 *     ?Destroy@?$ActivityBase@$00$0A@$04@wil@@IEAAXXZ @ 0x1800AB5F8 (-Destroy@-$ActivityBase@$00$0A@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0A@$04@wil@@QEAAXJ@Z @ 0x1800AB6AC (-Stop@-$ActivityBase@$00$0A@$04@wil@@QEAAXJ@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800AC3D0 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800AC4A8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Instance@Shell32LoggingTelemetry@@KAPEAV1@XZ @ 0x1800AC534 (-Instance@Shell32LoggingTelemetry@@KAPEAV1@XZ.c)
 *     PathGetLongPathName @ 0x1800AC8B8 (PathGetLongPathName.c)
 *     ??1ActivityData@?$ActivityBase@$0A@$0A@$04@wil@@QEAA@XZ @ 0x1800C5FE8 (--1ActivityData@-$ActivityBase@$0A@$0A@$04@wil@@QEAA@XZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ @ 0x180165A34 (-zInternalRelatedId@-$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     _alloca_probe @ 0x180175380 (_alloca_probe.c)
 *     ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18028871C (--$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

BOOL __stdcall Shell_NotifyIconW(DWORD dwMessage, PNOTIFYICONDATAW lpData)
{
  __int64 v4; // rcx
  int *v5; // rdi
  RTL_SRWLOCK *v6; // rcx
  __int64 v7; // rdi
  const GUID *v8; // rax
  REGHANDLE v9; // rcx
  int v10; // edi
  HWND WindowW; // r13
  DWORD cbSize; // r14d
  int v13; // esi
  __int64 v14; // r10
  REGHANDLE v15; // rcx
  GUID guidItem; // xmm0
  int v17; // eax
  WCHAR *szInfo; // rax
  char *v19; // rcx
  __int64 v20; // rdx
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  int v30; // ecx
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  HWND v37; // rcx
  DWORD v38; // r8d
  HWND hWnd; // rcx
  int v40; // eax
  bool v41; // sf
  HWND v42; // r8
  LRESULT v43; // rax
  unsigned int Error; // eax
  UINT v46; // eax
  int SystemMetrics; // esi
  int v48; // eax
  HICON hBalloonIcon; // rcx
  int v50; // r12d
  HICON hIcon; // rcx
  HMODULE ModuleHandleW; // rax
  int v53; // edi
  int v54; // eax
  signed int LastError; // eax
  DWORD CurrentProcessId; // eax
  void *v57; // rbx
  DWORD CurrentThreadId; // [rsp+40h] [rbp-C0h] BYREF
  DWORD dwProcessId; // [rsp+44h] [rbp-BCh] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-B8h] BYREF
  ICONINFO piconinfo; // [rsp+50h] [rbp-B0h] BYREF
  LPARAM lParam; // [rsp+70h] [rbp-90h] BYREF
  int v63; // [rsp+78h] [rbp-88h]
  int *v64; // [rsp+80h] [rbp-80h]
  _QWORD v65[2]; // [rsp+88h] [rbp-78h] BYREF
  int v66; // [rsp+98h] [rbp-68h]
  int v67; // [rsp+A0h] [rbp-60h] BYREF
  DWORD v68; // [rsp+A4h] [rbp-5Ch] BYREF
  ULONG_PTR dwResult; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE pv[4]; // [rsp+B0h] [rbp-50h] BYREF
  int v71; // [rsp+B4h] [rbp-4Ch]
  int v72; // [rsp+B8h] [rbp-48h]
  void **v73; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v74[3]; // [rsp+D8h] [rbp-28h] BYREF
  int v75; // [rsp+F0h] [rbp-10h]
  int *v76; // [rsp+F8h] [rbp-8h]
  int *v77; // [rsp+100h] [rbp+0h]
  int v78; // [rsp+108h] [rbp+8h] BYREF
  char v79; // [rsp+10Ch] [rbp+Ch]
  _BYTE v80[32]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v81; // [rsp+130h] [rbp+30h]
  int v82; // [rsp+138h] [rbp+38h] BYREF
  const char *v83; // [rsp+140h] [rbp+40h]
  void *v84; // [rsp+148h] [rbp+48h]
  char v85; // [rsp+150h] [rbp+50h]
  __int64 v86; // [rsp+158h] [rbp+58h]
  _BYTE v87[144]; // [rsp+160h] [rbp+60h] BYREF
  void *Block; // [rsp+1F0h] [rbp+F0h]
  __int64 v89; // [rsp+1F8h] [rbp+F8h]
  __int64 v90; // [rsp+200h] [rbp+100h]
  void *lpMem; // [rsp+208h] [rbp+108h]
  int v92; // [rsp+210h] [rbp+110h] BYREF
  _DWORD v93[4]; // [rsp+214h] [rbp+114h] BYREF
  UINT uFlags; // [rsp+224h] [rbp+124h]
  UINT message; // [rsp+228h] [rbp+128h]
  int v96; // [rsp+22Ch] [rbp+12Ch]
  _BYTE v97[254]; // [rsp+230h] [rbp+130h] BYREF
  __int16 v98; // [rsp+32Eh] [rbp+22Eh]
  DWORD dwState; // [rsp+330h] [rbp+230h]
  DWORD dwStateMask; // [rsp+334h] [rbp+234h]
  char v101; // [rsp+338h] [rbp+238h] BYREF
  __int16 v102; // [rsp+536h] [rbp+436h]
  UINT uTimeout; // [rsp+538h] [rbp+438h]
  __int128 v104; // [rsp+53Ch] [rbp+43Ch]
  __int128 v105; // [rsp+54Ch] [rbp+44Ch]
  __int128 v106; // [rsp+55Ch] [rbp+45Ch]
  __int128 v107; // [rsp+56Ch] [rbp+46Ch]
  __int128 v108; // [rsp+57Ch] [rbp+47Ch]
  __int128 v109; // [rsp+58Ch] [rbp+48Ch]
  __int128 v110; // [rsp+59Ch] [rbp+49Ch]
  __int128 v111; // [rsp+5ACh] [rbp+4ACh]
  DWORD dwInfoFlags; // [rsp+5BCh] [rbp+4BCh]
  GUID v113; // [rsp+5C0h] [rbp+4C0h]
  int v114; // [rsp+5D0h] [rbp+4D0h]
  unsigned __int16 v115[262]; // [rsp+5D4h] [rbp+4D4h] BYREF
  EVENT_DESCRIPTOR v116; // [rsp+7E0h] [rbp+6E0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+7F0h] [rbp+6F0h] BYREF
  unsigned __int16 *UserData; // [rsp+800h] [rbp+700h] BYREF
  int v119; // [rsp+808h] [rbp+708h]
  int v120; // [rsp+80Ch] [rbp+70Ch]
  void *v121; // [rsp+810h] [rbp+710h]
  int v122; // [rsp+818h] [rbp+718h]
  int v123; // [rsp+81Ch] [rbp+71Ch]
  DWORD *p_CurrentThreadId; // [rsp+820h] [rbp+720h]
  __int64 v125; // [rsp+828h] [rbp+728h]
  unsigned __int16 *v126; // [rsp+830h] [rbp+730h] BYREF
  int v127; // [rsp+838h] [rbp+738h]
  int v128; // [rsp+83Ch] [rbp+73Ch]
  void *v129; // [rsp+840h] [rbp+740h]
  int v130; // [rsp+848h] [rbp+748h]
  int v131; // [rsp+84Ch] [rbp+74Ch]
  int *v132; // [rsp+850h] [rbp+750h]
  int v133; // [rsp+858h] [rbp+758h]
  int v134; // [rsp+85Ch] [rbp+75Ch]
  WCHAR pszPath[2088]; // [rsp+860h] [rbp+760h] BYREF

  if ( !lpData )
  {
    SetLastError(0x57u);
    return 0;
  }
  v4 = *((_QWORD *)Shell32LoggingTelemetry::Instance() + 1);
  v74[1] = &v73;
  v76 = &v82;
  v77 = &v78;
  v81 = v4;
  v83 = "ShellNotifyIcon";
  v74[0] = 0LL;
  v74[2] = 0LL;
  v75 = 0;
  v78 = 0;
  v79 = 0;
  v85 = 0;
  v82 = 0;
  v84 = 0LL;
  v86 = 1LL;
  Block = 0LL;
  v89 = 0LL;
  memset_0(v87, 0, sizeof(v87));
  v90 = 0LL;
  v73 = &Shell32LoggingTelemetry::ShellNotifyIcon::`vftable';
  lpMem = 0LL;
  wil::ActivityBase<1,0,5>::LockExclusive((__int64)&v73, &SRWLock);
  v5 = v77;
  if ( **((_DWORD **)v77 + 5) <= 5u )
    *((_QWORD *)v77 + 1) = 0LL;
  else
    EtwEventActivityIdControl(3u, (LPGUID)(v77 + 2));
  v6 = SRWLock;
  *v5 = 1;
  if ( v6 )
    ReleaseSRWLockExclusive(v6);
  v7 = *((_QWORD *)v77 + 5);
  if ( *(_DWORD *)v7 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v125 = 4LL;
    v8 = (const GUID *)wil::ActivityBase<0,0,5>::zInternalRelatedId(&v73);
    UserData = *(unsigned __int16 **)(v7 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_180645DBF - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    *(_DWORD *)&EventDescriptor.Level = 261;
    v9 = *(_QWORD *)(v7 + 32);
    EventDescriptor.Keyword = 0LL;
    v119 = *UserData;
    v121 = &unk_180645DCA;
    v120 = 2;
    v122 = 43;
    v123 = 1;
    EtwEventWriteTransfer(v9, &EventDescriptor, (LPCGUID)(v77 + 2), v8, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  if ( !v75 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v74);
  SetLastError(0);
  v10 = 0;
  WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
  if ( !WindowW )
    goto LABEL_63;
  cbSize = lpData->cbSize;
  v10 = 1;
  if ( lpData->cbSize == 976 )
  {
    if ( dwMessage > 1 || (lpData->uFlags & 0x10) == 0 || (lpData->dwInfoFlags & 4) == 0 )
      goto LABEL_14;
    SystemMetrics = GetSystemMetrics(11);
    v48 = GetSystemMetrics(11);
    hBalloonIcon = lpData->hBalloonIcon;
    v50 = v48;
    piconinfo.fIcon = 1;
    memset(&piconinfo.xHotspot, 0, 28);
    if ( !hBalloonIcon )
    {
      hIcon = lpData->hIcon;
      if ( !hIcon || !GetIconInfo(hIcon, &piconinfo) )
        goto LABEL_14;
      if ( !GetObjectW(piconinfo.hbmColor, 32, pv) || (lpData->dwInfoFlags & 0x20) == 0 || v71 >= 32 && v72 >= 32 )
        goto LABEL_71;
      goto LABEL_87;
    }
    if ( !GetIconInfo(hBalloonIcon, &piconinfo) )
      goto LABEL_14;
    if ( GetObjectW(piconinfo.hbmColor, 32, pv) )
    {
      v53 = GetSystemMetrics(49);
      v54 = GetSystemMetrics(50);
      if ( (lpData->dwInfoFlags & 0x20) != 0 )
      {
        if ( v71 < SystemMetrics || v72 < v50 )
        {
LABEL_87:
          v10 = 0;
          goto LABEL_71;
        }
      }
      else if ( v71 != v53 || v72 != v54 )
      {
        goto LABEL_87;
      }
      v10 = 1;
    }
LABEL_71:
    DeleteObject(piconinfo.hbmColor);
    DeleteObject(piconinfo.hbmMask);
LABEL_14:
    v13 = 255;
    goto LABEL_15;
  }
  if ( cbSize == 968 )
  {
    v13 = 63;
LABEL_91:
    v67 = v13;
    goto LABEL_16;
  }
  if ( cbSize == 952 )
  {
    v13 = 31;
    goto LABEL_91;
  }
  v13 = 7;
  cbSize = 168;
LABEL_15:
  v67 = v13;
  if ( !v10 )
  {
LABEL_63:
    Error = ResultFromKnownLastError();
    goto LABEL_52;
  }
LABEL_16:
  v14 = *((_QWORD *)v77 + 5);
  if ( *(_DWORD *)v14 > 5u )
  {
    v134 = 0;
    v132 = &v67;
    v133 = 4;
    v116.Keyword = 0LL;
    *(_DWORD *)&v116.Level = 5;
    v126 = *(unsigned __int16 **)(v14 + 8);
    *(_DWORD *)&v116.Id = ((unsigned int)&unk_180645839 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    v15 = *(_QWORD *)(v14 + 32);
    v127 = *v126;
    v129 = &unk_180645844;
    v128 = 2;
    v130 = 34;
    v131 = 1;
    EtwEventWriteTransfer(v15, &v116, (LPCGUID)(v77 + 2), 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&v126);
    v13 = v67;
  }
  v92 = 0;
  memset_0(v93, 0, 0x5C8uLL);
  guidItem = lpData->guidItem;
  v93[2] = lpData->hWnd;
  v93[3] = lpData->uID;
  uFlags = lpData->uFlags;
  message = lpData->uCallbackMessage;
  v96 = (int)lpData->hIcon;
  dwState = lpData->dwState;
  dwStateMask = lpData->dwStateMask;
  uTimeout = lpData->uTimeout;
  dwInfoFlags = lpData->dwInfoFlags;
  v114 = (int)lpData->hBalloonIcon;
  v17 = 128;
  if ( v13 == 7 )
    v17 = 64;
  v113 = guidItem;
  memcpy_0(v97, lpData->szTip, 2LL * v17);
  szInfo = lpData->szInfo;
  v19 = &v101;
  v20 = 4LL;
  do
  {
    v21 = *((_OWORD *)szInfo + 1);
    *(_OWORD *)v19 = *(_OWORD *)szInfo;
    v22 = *((_OWORD *)szInfo + 2);
    *((_OWORD *)v19 + 1) = v21;
    v23 = *((_OWORD *)szInfo + 3);
    *((_OWORD *)v19 + 2) = v22;
    v24 = *((_OWORD *)szInfo + 4);
    *((_OWORD *)v19 + 3) = v23;
    v25 = *((_OWORD *)szInfo + 5);
    *((_OWORD *)v19 + 4) = v24;
    v26 = *((_OWORD *)szInfo + 6);
    *((_OWORD *)v19 + 5) = v25;
    v27 = *((_OWORD *)szInfo + 7);
    szInfo += 64;
    *((_OWORD *)v19 + 6) = v26;
    v19 += 128;
    *((_OWORD *)v19 - 1) = v27;
    --v20;
  }
  while ( v20 );
  v28 = *(_OWORD *)lpData->szInfoTitle;
  v29 = *(_OWORD *)&lpData->szInfoTitle[8];
  v30 = v13 & uFlags;
  v93[1] = 956;
  uFlags = v30;
  v104 = v28;
  v31 = *(_OWORD *)&lpData->szInfoTitle[16];
  v105 = v29;
  v32 = *(_OWORD *)&lpData->szInfoTitle[24];
  v106 = v31;
  v33 = *(_OWORD *)&lpData->szInfoTitle[32];
  v107 = v32;
  v34 = *(_OWORD *)&lpData->szInfoTitle[40];
  v108 = v33;
  v35 = *(_OWORD *)&lpData->szInfoTitle[48];
  v109 = v34;
  v36 = *(_OWORD *)&lpData->szInfoTitle[56];
  v110 = v35;
  v111 = v36;
  if ( (v30 & 4) != 0 )
    v98 = 0;
  if ( ((cbSize - 952) & 0xFFFFFFE7) == 0 && (v30 & 0x10) != 0 )
  {
    v102 = 0;
    HIWORD(v111) = 0;
  }
  if ( dwMessage == 3 )
  {
    GetWindowThreadProcessId(WindowW, &v68);
    AllowSetForegroundWindow(v68);
    LOBYTE(v30) = uFlags;
  }
  if ( ::message == -1 )
  {
    v46 = RegisterWindowMessageW(L"TaskbarCreated");
    LOBYTE(v30) = uFlags;
    ::message = v46;
  }
  if ( dwMessage )
  {
    if ( dwMessage != 1 )
      goto LABEL_33;
    goto LABEL_45;
  }
  hWnd = lpData->hWnd;
  pszPath[0] = 0;
  if ( GetWindowThreadProcessId(hWnd, &dwProcessId) )
  {
    v40 = SHExePathFromPid(dwProcessId, pszPath, 0x824u);
LABEL_39:
    v41 = v40 < 0;
    goto LABEL_40;
  }
  LastError = GetLastError();
  v41 = LastError < 0;
  if ( LastError > 0 )
  {
    v40 = (unsigned __int16)LastError | 0x80070000;
    goto LABEL_39;
  }
LABEL_40:
  if ( !v41 || (CurrentProcessId = GetCurrentProcessId(), (int)SHExePathFromPid(CurrentProcessId, pszPath, 0x824u) >= 0) )
  {
    if ( !PathIsNetworkPathW(pszPath) )
      PathGetLongPathName(pszPath, pszPath, 2084LL);
    EncodeRelativePath(v115, 0x104uLL, (__int64)&unk_180707750, 5LL, (__int64)pszPath);
  }
  LOBYTE(v30) = uFlags;
LABEL_45:
  if ( (v30 & 1) != 0 && lpData->hWnd )
  {
    ChangeWindowMessageFilterEx(lpData->hWnd, message, 1u, 0LL);
    v38 = 1;
    goto LABEL_48;
  }
LABEL_33:
  if ( dwMessage == 2 && (v30 & 1) != 0 )
  {
    v37 = lpData->hWnd;
    if ( v37 )
    {
      ChangeWindowMessageFilterEx(v37, message, 2u, 0LL);
      v38 = 2;
LABEL_48:
      ChangeWindowMessageFilterEx(lpData->hWnd, ::message, v38, 0LL);
    }
  }
  v42 = lpData->hWnd;
  v64 = &v92;
  v92 = 880096291;
  v93[0] = dwMessage;
  dwResult = 0LL;
  lParam = 1LL;
  v63 = 1484;
  v43 = SendMessageTimeoutW(WindowW, 0x4Au, (WPARAM)v42, (LPARAM)&lParam, 0xBu, 0x1B58u, &dwResult);
  v10 = v43 != 0 ? dwResult : 0;
  if ( (lpData->uFlags & 0x10) != 0 && dwMessage <= 1 )
  {
    ModuleHandleW = GetModuleHandleW(0LL);
    v65[1] = lpData->szInfo;
    v65[0] = ModuleHandleW;
    v66 = 8;
    WerpNotifyUseStringResource(v65);
  }
  if ( !v10 )
  {
    if ( !GetLastError() )
      SetLastError(0x5B4u);
    goto LABEL_63;
  }
  Error = 0;
LABEL_52:
  wil::ActivityBase<1,0,5>::Stop(&v73, Error);
  v73 = &Shell32LoggingTelemetry::ShellNotifyIcon::`vftable';
  wil::ActivityBase<1,0,5>::Destroy(&v73);
  if ( lpMem )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)lpMem) )
    {
      v57 = lpMem;
      if ( lpMem )
      {
        wil::ActivityBase<0,0,5>::ActivityData::~ActivityData((char *)lpMem + 8);
        CZeroInitNew::operator delete(v57);
      }
    }
    lpMem = 0LL;
  }
  if ( Block )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)Block) )
      free(Block);
    Block = 0LL;
    v89 = 0LL;
  }
  if ( v85 )
  {
    free(v84);
    v85 = 0;
  }
  v84 = 0LL;
  if ( v78 == 1 )
  {
    v78 = 2;
    _TlgWriteActivityAutoStop<0,5>(v81, v80);
  }
  v78 = 3;
  if ( v75 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v74);
  return v10;
}
