/*
 * XREFs of ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ @ 0x1802B29B0
 * Callers:
 *     ?_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ @ 0x1802B2EAC (-_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ.c)
 * Callees:
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18007D1A4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     SHGetFileInfoW_0 @ 0x18008280C (SHGetFileInfoW_0.c)
 *     ShellExecuteExW @ 0x180096F40 (ShellExecuteExW.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A0AF8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$WinOldLowStorageNotify@AEAKAEAW4LOWDISK_STATE@@AEAJ@Shell32LoggingTelemetry@@SAXAEAKAEAW4LOWDISK_STATE@@AEAJ@Z @ 0x1802B10B8 (--$WinOldLowStorageNotify@AEAKAEAW4LOWDISK_STATE@@AEAJ@Shell32LoggingTelemetry@@SAXAEAKAEAW4LOWD.c)
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z @ 0x1802B1A10 (-SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z.c)
 *     ?SHRegSetFILETIME@@YAJPEAUHKEY__@@PEBG1PEBU_FILETIME@@@Z @ 0x1802B1A90 (-SHRegSetFILETIME@@YAJPEAUHKEY__@@PEBG1PEBU_FILETIME@@@Z.c)
 *     ?_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4LOWDISK_STATE@@@Z @ 0x1802B2F7C (-_DoStorageSenseToast@CLowDiskSpaceUI@@AEAAJW4LOWDISK_STATE@@@Z.c)
 *     ?_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z @ 0x1802B41F4 (-_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z.c)
 *     ?_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ @ 0x1802B42EC (-_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     ?_StateData@CLowDiskSpaceUI@@AEAAPEBUSTATE_DATA@@W4LOWDISK_STATE@@@Z @ 0x1802B4448 (-_StateData@CLowDiskSpaceUI@@AEAAPEBUSTATE_DATA@@W4LOWDISK_STATE@@@Z.c)
 *     GetDiskCleanupPath @ 0x1802B44D8 (GetDiskCleanupPath.c)
 *     LaunchDiskCleanup @ 0x1802B4544 (LaunchDiskCleanup.c)
 */

void __fastcall CLowDiskSpaceUI::_DoNotificationUI(CLowDiskSpaceUI *this)
{
  __int64 v2; // rcx
  int *v3; // r15
  __int64 v4; // rdx
  int FILETIME; // eax
  CLowDiskSpaceUI *v6; // rcx
  const unsigned __int16 *v7; // rdx
  HKEY v8; // rcx
  _FILETIME *v9; // r12
  int v10; // eax
  CLowDiskSpaceUI *v11; // rcx
  int *v12; // r15
  LSTATUS DWORD; // eax
  const unsigned __int16 *v14; // rdx
  HKEY v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rcx
  unsigned int v19; // edi
  unsigned int i; // esi
  const unsigned __int16 *v21; // rdx
  HKEY v22; // rcx
  DWORD v23; // r9d
  int *v24; // rax
  int *v25; // rsi
  const WCHAR *v26; // r15
  UINT v27; // r9d
  int DiskCleanupPath; // r14d
  UINT v29; // edx
  int v30; // edi
  unsigned int DriveNumberW; // eax
  __int64 v32; // rcx
  SHFILEINFOW psfi; // [rsp+38h] [rbp-D0h] BYREF
  struct _FILETIME ppv; // [rsp+2F8h] [rbp+1F0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+300h] [rbp+1F8h] BYREF
  _FILETIME v36; // [rsp+308h] [rbp+200h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+318h] [rbp+210h] BYREF
  WCHAR Buffer[256]; // [rsp+398h] [rbp+290h] BYREF
  unsigned __int16 v39[256]; // [rsp+598h] [rbp+490h] BYREF

  *((_DWORD *)this + 9) = 0;
  CoInitializeEx(0LL, 6u);
  if ( *((_DWORD *)this + 10) )
  {
    v3 = (int *)((char *)this + 32);
    v4 = *((unsigned int *)this + 8);
    if ( (unsigned int)(v4 - 5) <= 1 )
    {
      SystemTimeAsFileTime.dwLowDateTime = 0;
      v17 = CLowDiskSpaceUI::_StateData(v2, v4);
      if ( v17 )
        v19 = *(_DWORD *)(v17 + 28);
      else
        v19 = 3;
      ppv.dwLowDateTime = 0;
      for ( i = 0; i < v19; ++i )
      {
        ppv.dwLowDateTime = CLowDiskSpaceUI::_DoStorageSenseToast(v18, (unsigned int)*v3);
        if ( (ppv.dwLowDateTime & 0x80000000) == 0 )
          break;
      }
      GetSystemTimeAsFileTime(&v36);
      SHRegSetFILETIME(v22, v21, L"LastInstallTimeLowStorageNotify", (BYTE *)&v36);
      if ( *v3 == 5 )
      {
        if ( SHRegGetDWORD(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
               L"NumWinOldLowStorageNotify",
               (unsigned int *)&SystemTimeAsFileTime) < 0 )
          v23 = 1;
        else
          v23 = SystemTimeAsFileTime.dwLowDateTime + 1;
        SystemTimeAsFileTime.dwLowDateTime = v23;
        SHRegSetDWORD(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
          L"NumWinOldLowStorageNotify",
          v23);
      }
      Shell32LoggingTelemetry::WinOldLowStorageNotify<unsigned long &,enum LOWDISK_STATE &,long &>(
        (char *)&SystemTimeAsFileTime,
        v3,
        (__int64)&ppv);
    }
    else
    {
      FILETIME = SHRegGetFILETIME(
                   HKEY_CURRENT_USER,
                   L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                   L"LastSilentDiskCleanupTime",
                   &ppv);
      v6 = (CLowDiskSpaceUI *)(FILETIME + 0x80000000);
      if ( (int)v6 < 0 || FILETIME == -2147024894 )
      {
        if ( CLowDiskSpaceUI::_DurationFromNow(v6, &ppv) > 0xC92A69C000LL )
        {
          CLowDiskSpaceUI::_RunCleanupMaintenanceTaskAndWait((CLowDiskSpaceUI *)0xC92A69C000LL);
          GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
          SHRegSetFILETIME(v8, v7, L"LastSilentDiskCleanupTime", (BYTE *)&SystemTimeAsFileTime);
          goto LABEL_40;
        }
        v9 = (_FILETIME *)((char *)this + 52);
        v10 = SHRegGetFILETIME(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                L"LastDialogDisplayTime",
                (struct _FILETIME *)((char *)this + 52));
        v11 = (CLowDiskSpaceUI *)(v10 + 0x80000000);
        if ( (((unsigned int)v11 & 0x80000000) != 0 || v10 == -2147024894)
          && CLowDiskSpaceUI::_DurationFromNow(v11, (const struct _FILETIME *)((char *)this + 52)) > 0xC92A69C000LL )
        {
          v12 = (int *)((char *)this + 60);
          DWORD = SHRegGetDWORD(
                    HKEY_CURRENT_USER,
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                    L"DialogDisplayCount",
                    (unsigned int *)this + 15);
          if ( (int)(DWORD + 0x80000000) < 0 || DWORD == -2147024894 )
          {
            if ( (unsigned int)*v12 < 3 )
            {
              pExecInfo.hwnd = 0LL;
              pExecInfo.lpVerb = 0LL;
              pExecInfo.lpDirectory = 0LL;
              pExecInfo.lpFile = L"%SystemRoot%\\System32\\CloudNotifications.exe";
              pExecInfo.cbSize = 112;
              pExecInfo.lpParameters = L"/lowstorage";
              pExecInfo.fMask = 1536;
              pExecInfo.nShow = 1;
              memset_0(&pExecInfo.hInstApp, 0, 0x38uLL);
              ShellExecuteExW(&pExecInfo);
              ++*v12;
              GetSystemTimeAsFileTime(v9);
              SHRegSetFILETIME(v15, v14, L"LastDialogDisplayTime", (BYTE *)v9);
              SHRegSetDWORD(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                L"DialogDisplayCount",
                *v12);
              goto LABEL_40;
            }
            v16 = 12778LL;
LABEL_39:
            WinSqmIncrementDWORD(0LL, v16, 1LL);
          }
        }
      }
    }
  }
  else
  {
    v24 = (int *)CLowDiskSpaceUI::_StateData(v2, *((unsigned int *)this + 8));
    v25 = v24;
    if ( v24 && *v24 <= 2 )
    {
      if ( CoCreateInstance(
             &CLSID_UserNotification,
             0LL,
             5u,
             &GUID_ba9711ba_5893_4787_a7e1_41277151550b,
             (LPVOID *)&ppv) >= 0 )
      {
        memset_0(&psfi, 0, sizeof(psfi));
        v26 = (const WCHAR *)((char *)this + 12);
        SHGetFileInfoW_0((LPCWSTR)this + 6, 0x10u, &psfi, v27, 0x331u);
        DiskCleanupPath = GetDiskCleanupPath(0LL, 0LL);
        LoadStringW(g_hinst, 0x2604u, (LPWSTR)&pExecInfo, 64);
        v29 = 9731;
        if ( !DiskCleanupPath )
          v29 = 9736;
        LoadStringW(g_hinst, v29, Buffer, 256);
        StringCchPrintfW(v39, 256LL, Buffer, psfi.szDisplayName);
        (*(void (__fastcall **)(struct _FILETIME, HICON, SHELLEXECUTEINFOW *))(**(_QWORD **)&ppv + 40LL))(
          ppv,
          psfi.hIcon,
          &pExecInfo);
        (*(void (__fastcall **)(struct _FILETIME, _QWORD, _QWORD, _QWORD))(**(_QWORD **)&ppv + 32LL))(
          ppv,
          (unsigned int)(1000 * v25[5]),
          (unsigned int)(1000 * v25[6]),
          (unsigned int)v25[7]);
        (*(void (__fastcall **)(struct _FILETIME, SHELLEXECUTEINFOW *, unsigned __int16 *, __int64))(**(_QWORD **)&ppv + 24LL))(
          ppv,
          &pExecInfo,
          v39,
          1LL);
        v30 = (*(__int64 (__fastcall **)(struct _FILETIME, CLowDiskSpaceUI *, __int64))(**(_QWORD **)&ppv + 48LL))(
                ppv,
                this,
                1000LL);
        if ( psfi.hIcon )
          DestroyIcon(psfi.hIcon);
        if ( !v30 && DiskCleanupPath )
        {
          DriveNumberW = PathGetDriveNumberW(v26);
          LaunchDiskCleanup(v32, DriveNumberW, 8LL);
        }
        (*(void (__fastcall **)(struct _FILETIME))(**(_QWORD **)&ppv + 16LL))(ppv);
      }
      v16 = 12779LL;
      goto LABEL_39;
    }
  }
LABEL_40:
  CoUninitialize();
}
