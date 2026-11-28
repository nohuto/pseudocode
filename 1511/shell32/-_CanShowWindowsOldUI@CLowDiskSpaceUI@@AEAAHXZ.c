/*
 * XREFs of ?_CanShowWindowsOldUI@CLowDiskSpaceUI@@AEAAHXZ @ 0x180254310
 * Callers:
 *     ?_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@T_ULARGE_INTEGER@@0@Z @ 0x1800AF6AC (-_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@T_ULARGE_INTEGER@@0@Z.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18008F630 (SHRegGetDWORDW.c)
 *     SHRegSetDWORDW @ 0x1800CE470 (SHRegSetDWORDW.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z @ 0x1802555B8 (-_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z.c)
 *     SHRegGetFILETIME @ 0x180562578 (SHRegGetFILETIME.c)
 */

__int64 __fastcall CLowDiskSpaceUI::_CanShowWindowsOldUI(CLowDiskSpaceUI *this)
{
  unsigned int v2; // ebx
  CLowDiskSpaceUI *v3; // rcx
  CLowDiskSpaceUI *v4; // rcx
  unsigned int v6; // [rsp+48h] [rbp-C0h] BYREF
  DWORD pcbData; // [rsp+4Ch] [rbp-BCh] BYREF
  FILETIME FileTime2; // [rsp+50h] [rbp-B8h] BYREF
  FILETIME FileTime1; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+68h] [rbp-A0h] BYREF

  pcbData = 8;
  v2 = 0;
  v6 = 0;
  memset_0(pszPath, 0, 0x208uLL);
  if ( *((_DWORD *)this + 10)
    && (int)StringCchPrintfW(pszPath, 260LL, L"%c:\\Windows.old", *((unsigned __int16 *)this + 6)) >= 0
    && PathFileExistsW(pszPath)
    && RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion",
         L"InstallTime",
         0x40u,
         0LL,
         &FileTime1,
         &pcbData) >= 0
    && CLowDiskSpaceUI::_DurationFromNow(v3, &FileTime1) >= 0x10C388D000LL )
  {
    if ( SHRegGetDWORDW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
           L"NumWinOldLowStorageNotify",
           &v6) < 0 )
    {
LABEL_10:
      v6 = 0;
      SHRegSetDWORDW(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
        L"NumWinOldLowStorageNotify",
        0);
      return 1LL;
    }
    if ( (int)SHRegGetFILETIME(
                -2147483647LL,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
                L"LastInstallTimeLowStorageNotify",
                &FileTime2) < 0 )
      goto LABEL_11;
    if ( CLowDiskSpaceUI::_DurationFromNow(v4, &FileTime2) >= 0xC92A69C000LL )
    {
      if ( CompareFileTime(&FileTime1, &FileTime2) > 0 )
        goto LABEL_10;
LABEL_11:
      LOBYTE(v2) = v6 < 7;
      return v2;
    }
  }
  return 0LL;
}
