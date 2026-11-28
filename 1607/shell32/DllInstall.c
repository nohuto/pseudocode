/*
 * XREFs of DllInstall @ 0x1802CCA90
 * Callers:
 *     <none>
 * Callees:
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x18002A3DC (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     SHGetSetSettings @ 0x1800417C0 (SHGetSetSettings.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18007D1A4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x180080500 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A0AF8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CreateAutolistShortcutsInLinksDir@@YAJXZ @ 0x1802C9FF4 (-CreateAutolistShortcutsInLinksDir@@YAJXZ.c)
 *     ?DoFusion@@YAXXZ @ 0x1802CA33C (-DoFusion@@YAXXZ.c)
 *     ?MigrateFavoriteLinks@@YAXXZ @ 0x1802CA71C (-MigrateFavoriteLinks@@YAXXZ.c)
 *     ?Shell32RegTypeLib@@YAJXZ @ 0x1802CB6F0 (-Shell32RegTypeLib@@YAJXZ.c)
 *     ?_ApplyPassiveFTP@@YAXXZ @ 0x1802CC0B8 (-_ApplyPassiveFTP@@YAXXZ.c)
 *     ?_DefaultVisualEffects@@YAXXZ @ 0x1802CC24C (-_DefaultVisualEffects@@YAXXZ.c)
 *     ?_DeleteOldRemovableLinks@@YAXXZ @ 0x1802CC42C (-_DeleteOldRemovableLinks@@YAXXZ.c)
 *     ?_DoMyDocsPerUserInit@@YAXXZ @ 0x1802CC644 (-_DoMyDocsPerUserInit@@YAXXZ.c)
 *     ?_NoDriveAutorunTweak@@YAXXZ @ 0x1802CC6F0 (-_NoDriveAutorunTweak@@YAXXZ.c)
 *     ?_UpdateSIDsOnLibraries@@YAXXZ @ 0x1802CC7F4 (-_UpdateSIDsOnLibraries@@YAXXZ.c)
 */

HRESULT __stdcall DllInstall(BOOL bInstall, PCWSTR pszCmdLine)
{
  HRESULT v2; // ebx
  unsigned __int16 *v4; // rcx
  int v5; // eax
  int AutolistShortcutsInLinksDir; // edi
  __int64 v7; // rdx
  __int64 v8; // rcx
  HKEY v9; // rax
  HKEY v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  struct $D321FDA48A4D82B6F6ABB6499405B63E v15; // [rsp+30h] [rbp-50h] BYREF
  HKEY hKey; // [rsp+50h] [rbp-30h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-28h] BYREF
  _NT_PRODUCT_TYPE ProductType; // [rsp+60h] [rbp-20h] BYREF
  DWORD cbData; // [rsp+64h] [rbp-1Ch] BYREF
  int v20; // [rsp+68h] [rbp-18h] BYREF
  unsigned int v21; // [rsp+6Ch] [rbp-14h] BYREF

  v2 = 0;
  if ( !bInstall )
    return -2147467263;
  ProductType = NtProductWinNt;
  RtlGetNtProductType(&ProductType);
  if ( !pszCmdLine || StrCmpICW(pszCmdLine, L"U") )
  {
    v13 = Shell32RegTypeLib();
    if ( v13 < 0 )
      v2 = v13;
    SHPrepareKnownFoldersCommon();
    DoFusion();
  }
  else
  {
    _UpdateSIDsOnLibraries();
    if ( GetSystemMetrics(86) )
    {
      v20 = 0;
      cbData = 4;
      if ( (unsigned int)SKGetValueW(1LL, L"Advanced", L"AutoCheckSelect", 0LL, &v20, &cbData, *(_DWORD *)&v15) )
      {
        *((_DWORD *)&v15 + 7) |= 8u;
        SHGetSetSettings(&v15, 0x800000u, 1);
      }
      if ( !RegOpenKeyExW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
              0,
              0x20019u,
              &hKey) )
      {
        if ( RegQueryValueExW(hKey, L"MenuDropAlignment", 0LL, 0LL, 0LL, 0LL) == 2 )
        {
          v5 = IsBiDiLocalizedSystemEx(v4);
          SystemParametersInfoW(0x1Cu, v5 == 0, 0LL, 3u);
        }
        RegCloseKey(hKey);
      }
    }
    SHPrepareKnownFoldersUser();
    AutolistShortcutsInLinksDir = CoCreateInstance(
                                    &CLSID_KnownAutoListManager,
                                    0LL,
                                    1u,
                                    &GUID_a768a74d_ae70_45d6_9997_ea0c0bd5513e,
                                    &ppv);
    if ( AutolistShortcutsInLinksDir < 0 )
      goto LABEL_15;
    AutolistShortcutsInLinksDir = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 32LL))(ppv);
    if ( AutolistShortcutsInLinksDir >= 0 )
      AutolistShortcutsInLinksDir = CreateAutolistShortcutsInLinksDir(v8, v7);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    if ( AutolistShortcutsInLinksDir < 0 )
LABEL_15:
      v2 = AutolistShortcutsInLinksDir;
    LODWORD(v9) = SHGetShellKeyEx((LPCWSTR)0x5021);
    v10 = v9;
    if ( v9 )
    {
      SHDeleteKeyA(v9, 0LL);
      RegCloseKey(v10);
    }
    _ApplyPassiveFTP();
    _DeleteOldRemovableLinks();
    _DoMyDocsPerUserInit();
    _DefaultVisualEffects();
    if ( !(unsigned int)IsOS_OS_ANYSERVER() )
      _NoDriveAutorunTweak();
    MigrateFavoriteLinks(v12, v11);
    if ( SHRegGetDWORD(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
           L"PackageListVersion",
           &v21) < 0 )
      SHRegSetDWORD(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
        L"PackageListVersion",
        0);
  }
  return v2;
}
