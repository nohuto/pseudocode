/*
 * XREFs of ?_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z @ 0x180385614
 * Callers:
 *     ?BeginUninstall@CPackageInstallStateStore@@UEAAJPEBG@Z @ 0x1803832E0 (-BeginUninstall@CPackageInstallStateStore@@UEAAJPEBG@Z.c)
 *     ?_EndUninstallHelper@CPackageInstallStateStore@@AEAAJPEBGHPEA_N@Z @ 0x1803848C4 (-_EndUninstallHelper@CPackageInstallStateStore@@AEAAJPEBGHPEA_N@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180093698 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180093D58 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z @ 0x180383AF0 (-InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z.c)
 */

__int64 __fastcall CPackageInstallStateStore::_WriteUninstallationState(
        CPackageInstallStateStore *this,
        const unsigned __int16 *a2,
        char a3,
        bool *a4)
{
  int v7; // ebx
  LSTATUS v8; // eax
  LSTATUS DWORD; // eax
  int v10; // eax
  HKEY v11; // rcx
  HANDLE v12; // rcx
  HKEY phkResult; // [rsp+30h] [rbp-D0h] BYREF
  int v15; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v16[4]; // [rsp+40h] [rbp-C0h] BYREF
  void **v17; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v18; // [rsp+58h] [rbp-A8h]
  HANDLE hMutex; // [rsp+260h] [rbp+160h]
  char v20; // [rsp+268h] [rbp+168h]

  *a4 = 0;
  hMutex = 0LL;
  v20 = 0;
  v18 = 0;
  v17 = &CPerUserGlobalMutex::`vftable';
  v7 = CPerUserGlobalMutex::InitializeAndLock(
         (CPerUserGlobalMutex *)&v17,
         L"PkgUninstallationStateStore",
         0LL,
         0xFFFFFFFF);
  if ( v7 < 0 )
    goto LABEL_16;
  phkResult = 0LL;
  v8 = RegOpenCurrentUser(0x20019u, &phkResult);
  v7 = v8;
  if ( v8 > 0 )
    v7 = (unsigned __int16)v8 | 0x80070000;
  if ( v7 >= 0 )
  {
    DWORD = SHRegGetDWORD(
              phkResult,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Uninstallation",
              a2,
              v16);
    if ( a3 )
    {
      if ( DWORD >= 0 )
      {
        v10 = SHDeleteValueW(
                phkResult,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Uninstallation",
                a2);
        goto LABEL_10;
      }
    }
    else if ( DWORD < 0 )
    {
      v15 = 1;
      v10 = _RegSetKeyValue(
              phkResult,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Uninstallation",
              a2,
              4u,
              (BYTE *)&v15,
              4u);
LABEL_10:
      v7 = v10;
      if ( v10 > 0 )
        v7 = (unsigned __int16)v10 | 0x80070000;
      if ( v7 >= 0 )
        *a4 = 1;
    }
  }
  v11 = phkResult;
  phkResult = 0LL;
  if ( v11 )
    RegCloseKey(v11);
LABEL_16:
  v12 = hMutex;
  if ( hMutex )
  {
    if ( v20 )
    {
      ReleaseMutex(hMutex);
      v12 = hMutex;
      v20 = 0;
    }
    CloseHandle(v12);
  }
  return (unsigned int)v7;
}
