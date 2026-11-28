/*
 * XREFs of ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ @ 0x1802545D8
 * Callers:
 *     ?_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ @ 0x180254ADC (-_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18008F630 (SHRegGetDWORDW.c)
 *     SHRegSetDWORDW @ 0x1800CE470 (SHRegSetDWORDW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHGetFileInfoW_0 @ 0x1801142F4 (SHGetFileInfoW_0.c)
 *     ShellExecuteExW @ 0x180117A40 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_DoWindowsOldUIToast@CLowDiskSpaceUI@@AEAAJXZ @ 0x180254BB8 (-_DoWindowsOldUIToast@CLowDiskSpaceUI@@AEAAJXZ.c)
 *     ?_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z @ 0x1802555B8 (-_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z.c)
 *     ?_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ @ 0x1802556B0 (-_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     ?_StateData@CLowDiskSpaceUI@@AEAAPEBUSTATE_DATA@@W4LOWDISK_STATE@@@Z @ 0x180255820 (-_StateData@CLowDiskSpaceUI@@AEAAPEBUSTATE_DATA@@W4LOWDISK_STATE@@@Z.c)
 *     GetDiskCleanupPath @ 0x1802558C8 (GetDiskCleanupPath.c)
 *     LaunchDiskCleanup @ 0x180255934 (LaunchDiskCleanup.c)
 *     SHRegGetFILETIME @ 0x180562578 (SHRegGetFILETIME.c)
 *     SHRegSetFILETIME @ 0x1805626E4 (SHRegSetFILETIME.c)
 */

void __fastcall CLowDiskSpaceUI::_DoNotificationUI(CLowDiskSpaceUI *this)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  CLowDiskSpaceUI *v4; // rcx
  unsigned int v5; // esi
  unsigned int i; // ebx
  __int64 v7; // rcx
  DWORD v8; // r9d
  const unsigned __int16 *v9; // r8
  int FILETIME; // eax
  CLowDiskSpaceUI *v11; // rcx
  __int64 v12; // rcx
  int v13; // eax
  CLowDiskSpaceUI *v14; // rcx
  LSTATUS DWORDW; // eax
  __int64 v16; // rcx
  __int64 v17; // rdx
  int *v18; // rax
  int *v19; // r13
  UINT v20; // r9d
  int DiskCleanupPath; // r12d
  UINT v22; // edx
  int v23; // ebx
  unsigned int DriveNumberW; // eax
  __int64 v25; // rcx
  SHFILEINFOW psfi; // [rsp+38h] [rbp-D0h] BYREF
  _FILETIME ppv; // [rsp+2F8h] [rbp+1F0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+300h] [rbp+1F8h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+308h] [rbp+200h] BYREF
  WCHAR Buffer[256]; // [rsp+388h] [rbp+280h] BYREF
  unsigned __int16 v31[256]; // [rsp+588h] [rbp+480h] BYREF

  *((_DWORD *)this + 9) = 0;
  CoInitializeEx(0LL, 6u);
  if ( *((_DWORD *)this + 10) )
  {
    if ( *((_DWORD *)this + 8) == 5 )
    {
      v3 = CLowDiskSpaceUI::_StateData(v2, 5LL);
      if ( v3 )
        v5 = *(_DWORD *)(v3 + 28);
      else
        v5 = 3;
      for ( i = 0; i < v5; ++i )
      {
        if ( (int)CLowDiskSpaceUI::_DoWindowsOldUIToast(v4) >= 0 )
          break;
      }
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      SHRegSetFILETIME(
        v7,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
        L"LastInstallTimeLowStorageNotify",
        &SystemTimeAsFileTime);
      ppv.dwLowDateTime = 0;
      if ( SHRegGetDWORDW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
             L"NumWinOldLowStorageNotify",
             &ppv) < 0 )
        v8 = 1;
      else
        v8 = ppv.dwLowDateTime + 1;
      ppv.dwLowDateTime = v8;
      v9 = L"NumWinOldLowStorageNotify";
      goto LABEL_24;
    }
    FILETIME = SHRegGetFILETIME(
                 -2147483647LL,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                 L"LastSilentDiskCleanupTime",
                 &SystemTimeAsFileTime);
    v11 = (CLowDiskSpaceUI *)(FILETIME + 0x80000000);
    if ( (int)v11 < 0 || FILETIME == -2147024894 )
    {
      if ( CLowDiskSpaceUI::_DurationFromNow(v11, &SystemTimeAsFileTime) > 0xC92A69C000LL )
      {
        CLowDiskSpaceUI::_RunCleanupMaintenanceTaskAndWait((CLowDiskSpaceUI *)0xC92A69C000LL);
        GetSystemTimeAsFileTime(&ppv);
        SHRegSetFILETIME(
          v12,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
          L"LastSilentDiskCleanupTime",
          &ppv);
        goto LABEL_39;
      }
      v13 = SHRegGetFILETIME(
              -2147483647LL,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
              L"LastDialogDisplayTime",
              (char *)this + 52);
      v14 = (CLowDiskSpaceUI *)(v13 + 0x80000000);
      if ( (((unsigned int)v14 & 0x80000000) != 0 || v13 == -2147024894)
        && CLowDiskSpaceUI::_DurationFromNow(v14, (const struct _FILETIME *)((char *)this + 52)) > 0xC92A69C000LL )
      {
        DWORDW = SHRegGetDWORDW(
                   HKEY_CURRENT_USER,
                   L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                   L"DialogDisplayCount",
                   (char *)this + 60);
        if ( ((DWORDW + 0x80000000) & 0x80000000) != 0 || DWORDW == -2147024894 )
        {
          if ( *((_DWORD *)this + 15) < 3u )
          {
            pExecInfo.cbSize = 112;
            pExecInfo.lpFile = L"%SystemRoot%\\System32\\CloudNotifications.exe";
            pExecInfo.fMask = 1536;
            pExecInfo.lpParameters = L"/lowstorage";
            pExecInfo.hwnd = 0LL;
            pExecInfo.lpVerb = 0LL;
            pExecInfo.lpDirectory = 0LL;
            pExecInfo.nShow = 1;
            pExecInfo.hInstApp = 0LL;
            memset_0(&pExecInfo.lpIDList, 0, 0x30uLL);
            ShellExecuteExW(&pExecInfo);
            ++*((_DWORD *)this + 15);
            GetSystemTimeAsFileTime((LPFILETIME)((char *)this + 52));
            SHRegSetFILETIME(
              v16,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
              L"LastDialogDisplayTime",
              (char *)this + 52);
            v8 = *((_DWORD *)this + 15);
            v9 = L"DialogDisplayCount";
LABEL_24:
            SHRegSetDWORDW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
              v9,
              v8);
            goto LABEL_39;
          }
          v17 = 12778LL;
LABEL_38:
          WinSqmIncrementDWORD(0LL, v17, 1LL);
        }
      }
    }
  }
  else
  {
    v18 = (int *)CLowDiskSpaceUI::_StateData(v2, *((unsigned int *)this + 8));
    v19 = v18;
    if ( v18 && *v18 <= 2 )
    {
      if ( CoCreateInstance(
             &CLSID_UserNotification,
             0LL,
             5u,
             &GUID_ba9711ba_5893_4787_a7e1_41277151550b,
             (LPVOID *)&ppv) >= 0 )
      {
        psfi.hIcon = 0LL;
        memset_0(&psfi.iIcon, 0, 0x2B0uLL);
        SHGetFileInfoW_0((LPCWSTR)this + 6, 0x10u, &psfi, v20, 0x331u);
        DiskCleanupPath = GetDiskCleanupPath(0LL, 0LL);
        LoadStringW(g_hinst, 0x2604u, (LPWSTR)&pExecInfo, 64);
        v22 = 9731;
        if ( !DiskCleanupPath )
          v22 = 9736;
        LoadStringW(g_hinst, v22, Buffer, 256);
        StringCchPrintfW(v31, 256LL, Buffer, psfi.szDisplayName);
        (*(void (__fastcall **)(_FILETIME, HICON, SHELLEXECUTEINFOW *))(**(_QWORD **)&ppv + 40LL))(
          ppv,
          psfi.hIcon,
          &pExecInfo);
        (*(void (__fastcall **)(_FILETIME, _QWORD, _QWORD, _QWORD))(**(_QWORD **)&ppv + 32LL))(
          ppv,
          (unsigned int)(1000 * v19[5]),
          (unsigned int)(1000 * v19[6]),
          (unsigned int)v19[7]);
        (*(void (__fastcall **)(_FILETIME, SHELLEXECUTEINFOW *, unsigned __int16 *, __int64))(**(_QWORD **)&ppv + 24LL))(
          ppv,
          &pExecInfo,
          v31,
          1LL);
        v23 = (*(__int64 (__fastcall **)(_FILETIME, CLowDiskSpaceUI *, __int64))(**(_QWORD **)&ppv + 48LL))(
                ppv,
                this,
                1000LL);
        if ( psfi.hIcon )
          DestroyIcon(psfi.hIcon);
        if ( !v23 && DiskCleanupPath )
        {
          DriveNumberW = PathGetDriveNumberW((LPCWSTR)this + 6);
          LaunchDiskCleanup(v25, DriveNumberW, 8LL);
        }
        (*(void (__fastcall **)(_FILETIME))(**(_QWORD **)&ppv + 16LL))(ppv);
      }
      v17 = 12779LL;
      goto LABEL_38;
    }
  }
LABEL_39:
  CoUninitialize();
}
