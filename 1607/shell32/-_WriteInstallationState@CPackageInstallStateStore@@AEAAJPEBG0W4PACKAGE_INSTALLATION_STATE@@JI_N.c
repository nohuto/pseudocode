/*
 * XREFs of ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x1804166EC
 * Callers:
 *     ?BeginInstall@CPackageInstallStateStore@@UEAAJPEBG0@Z @ 0x180414820 (-BeginInstall@CPackageInstallStateStore@@UEAAJPEBG0@Z.c)
 *     ?ClearInstallState@CPackageInstallStateStore@@UEAAJPEBG0@Z @ 0x180414960 (-ClearInstallState@CPackageInstallStateStore@@UEAAJPEBG0@Z.c)
 *     ?EndInstall@CPackageInstallStateStore@@UEAAJPEBG0J@Z @ 0x180414C80 (-EndInstall@CPackageInstallStateStore@@UEAAJPEBG0J@Z.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x180416A74 (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW.c)
 * Callees:
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18007D1A4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18008F628 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A0AF8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180105768 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     Template_zzq @ 0x1801842F8 (Template_zzq.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z @ 0x180415080 (-InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z.c)
 *     ?_OpenUserKey@CPackageInstallStateStore@@AEAAJPEBGPEAPEAUHKEY__@@@Z @ 0x180416604 (-_OpenUserKey@CPackageInstallStateStore@@AEAAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?_ResourceIDForInstallState@CPackageInstallStateStore@@AEAAIW4PACKAGE_INSTALLATION_STATE@@W4STATE_CHANGE_REASON@1@@Z @ 0x180416654 (-_ResourceIDForInstallState@CPackageInstallStateStore@@AEAAIW4PACKAGE_INSTALLATION_STATE@@W4STAT.c)
 */

__int64 __fastcall CPackageInstallStateStore::_WriteInstallationState(
        __int64 a1,
        unsigned __int16 *a2,
        const wchar_t *a3,
        int a4,
        signed int a5,
        unsigned int a6,
        char a7,
        int a8)
{
  char v11; // r15
  char v12; // r12
  HKEY v13; // rcx
  int v14; // ebx
  LSTATUS v15; // eax
  LSTATUS DWORD; // eax
  LSTATUS v17; // eax
  unsigned int v18; // ecx
  LSTATUS v19; // eax
  int v20; // r9d
  HKEY v21; // rcx
  unsigned int v22; // eax
  __int64 v23; // r8
  __int64 v24; // rcx
  HANDLE v25; // rcx
  unsigned int v27; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v28[2]; // [rsp+54h] [rbp-ACh] BYREF
  HKEY hkey; // [rsp+58h] [rbp-A8h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID v31[3]; // [rsp+68h] [rbp-98h] BYREF
  void **v32; // [rsp+80h] [rbp-80h] BYREF
  __int16 v33; // [rsp+88h] [rbp-78h]
  HANDLE hMutex; // [rsp+290h] [rbp+190h]
  char v35; // [rsp+298h] [rbp+198h]

  hMutex = 0LL;
  v35 = 0;
  v33 = 0;
  v32 = &CPerUserGlobalMutex::`vftable';
  v11 = 0;
  v12 = 0;
  v14 = CPerUserGlobalMutex::InitializeAndLock(
          (CPerUserGlobalMutex *)&v32,
          L"PkgInstallationStateStore",
          a2,
          0xFFFFFFFF);
  if ( v14 < 0 )
  {
LABEL_39:
    memset(v31, 0, sizeof(v31));
    v22 = CPackageInstallStateStore::_ResourceIDForInstallState((__int64)v13, a4, a8);
    if ( Windows::Internal::ResourceString::FindAndSize(
           (HINSTANCE)&_ImageBase,
           v22,
           v23,
           (const unsigned __int16 **)&hKey,
           v28)
      && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                v31,
                (__int64)hKey,
                v28[0]) >= 0
      && (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
    {
      Template_zzq(v24, &TileManagement_PackageInfo_InstallStateChange, a3, (const wchar_t *)v31[0], v14);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v31);
    goto LABEL_44;
  }
  hKey = 0LL;
  v14 = CPackageInstallStateStore::_OpenUserKey((CPackageInstallStateStore *)v13, a2, &hKey);
  if ( v14 >= 0 )
  {
    hkey = 0LL;
    v15 = RegCreateKeyExW(
            hKey,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
            0,
            0LL,
            0,
            0x2001Fu,
            0LL,
            &hkey,
            0LL);
    v14 = v15;
    if ( v15 > 0 )
      v14 = (unsigned __int16)v15 | 0x80070000;
    if ( v14 < 0 )
      goto LABEL_33;
    DWORD = SHRegGetDWORD(hkey, a3, L"InstallState", (unsigned int *)v28);
    if ( a4 )
    {
      if ( DWORD < 0 || a4 != *(_DWORD *)v28 && (!a7 || *(_DWORD *)v28 == 1) )
      {
        v11 = 1;
        v14 = SHRegSetDWORD(hkey, a3, L"InstallState", a4);
      }
      if ( v14 < 0 )
        goto LABEL_33;
      v17 = SHRegGetDWORD(hkey, L"InstallProgress", a3, &v27);
      v18 = v27;
      if ( v17 < 0 )
        v18 = 0;
      v27 = v18;
      if ( a6 != v18 && a4 != 2 && *(_DWORD *)v28 != 2 )
      {
        v12 = 1;
        v14 = SHRegSetDWORD(hkey, a3, L"InstallProgress", a6);
      }
    }
    else if ( DWORD >= 0 )
    {
      v11 = 1;
      v19 = SHDeleteKeyW(hkey, a3);
      v14 = v19;
      if ( v19 > 0 )
        v14 = (unsigned __int16)v19 | 0x80070000;
    }
    if ( v14 >= 0 )
    {
      if ( a5 < 0 )
        v14 = SHRegSetDWORD(hkey, a3, L"ErrorDetail", a5);
      if ( v14 >= 0 )
      {
        v14 = 1;
        if ( v11 || v12 )
        {
          if ( SHRegGetDWORD(
                 hKey,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
                 L"PackageListVersion",
                 &v27) < 0
            || v27 == -1 )
          {
            v20 = 1;
            v27 = 1;
          }
          else
          {
            v20 = ++v27;
          }
          v14 = SHRegSetDWORD(
                  hKey,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
                  L"PackageListVersion",
                  v20);
        }
      }
    }
LABEL_33:
    v21 = hkey;
    hkey = 0LL;
    if ( v21 )
      RegCloseKey(v21);
  }
  v13 = hKey;
  hKey = 0LL;
  if ( v13 )
    RegCloseKey(v13);
  if ( v14 < 0 || v11 )
    goto LABEL_39;
LABEL_44:
  v25 = hMutex;
  if ( hMutex )
  {
    if ( v35 )
    {
      ReleaseMutex(hMutex);
      v25 = hMutex;
      v35 = 0;
    }
    CloseHandle(v25);
  }
  return (unsigned int)v14;
}
