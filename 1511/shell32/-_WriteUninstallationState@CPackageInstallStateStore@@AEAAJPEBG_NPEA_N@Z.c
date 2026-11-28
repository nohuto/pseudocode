/*
 * XREFs of ?_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z @ 0x1803F2FCC
 * Callers:
 *     ?BeginUninstall@CPackageInstallStateStore@@UEAAJPEBG@Z @ 0x1803F0A60 (-BeginUninstall@CPackageInstallStateStore@@UEAAJPEBG@Z.c)
 *     ?_EndUninstallHelper@CPackageInstallStateStore@@AEAAJPEBGHPEA_N@Z @ 0x1803F21DC (-_EndUninstallHelper@CPackageInstallStateStore@@AEAAJPEBGHPEA_N@Z.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18008F630 (SHRegGetDWORDW.c)
 *     SHRegSetDWORDW @ 0x1800CE470 (SHRegSetDWORDW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z @ 0x1803F1310 (-InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z.c)
 */

__int64 __fastcall CPackageInstallStateStore::_WriteUninstallationState(
        CPackageInstallStateStore *this,
        const unsigned __int16 *a2,
        char a3,
        bool *a4)
{
  int v7; // ebx
  LSTATUS v8; // eax
  LSTATUS DWORDW; // eax
  bool v10; // sf
  LSTATUS v11; // eax
  HKEY v12; // rcx
  HANDLE v13; // rcx
  HKEY phkResult; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v16[8]; // [rsp+28h] [rbp-D8h] BYREF
  void **v17; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v18; // [rsp+38h] [rbp-C8h]
  HANDLE hMutex; // [rsp+240h] [rbp+140h]
  char v20; // [rsp+248h] [rbp+148h]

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
    DWORDW = SHRegGetDWORDW(
               phkResult,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Uninstallation",
               a2,
               v16);
    if ( a3 )
    {
      if ( DWORDW >= 0 )
      {
        v11 = SHDeleteValueW(
                phkResult,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Uninstallation",
                a2);
        v7 = v11;
        if ( v11 > 0 )
          v7 = (unsigned __int16)v11 | 0x80070000;
        v10 = v7 < 0;
        goto LABEL_12;
      }
    }
    else if ( DWORDW < 0 )
    {
      v7 = SHRegSetDWORDW(
             phkResult,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Uninstallation",
             a2,
             1);
      v10 = v7 < 0;
LABEL_12:
      if ( !v10 )
        *a4 = 1;
    }
  }
  v12 = phkResult;
  phkResult = 0LL;
  if ( v12 )
    RegCloseKey(v12);
LABEL_16:
  v13 = hMutex;
  if ( hMutex )
  {
    if ( v20 )
    {
      ReleaseMutex(hMutex);
      v13 = hMutex;
      v20 = 0;
    }
    CloseHandle(v13);
  }
  return (unsigned int)v7;
}
