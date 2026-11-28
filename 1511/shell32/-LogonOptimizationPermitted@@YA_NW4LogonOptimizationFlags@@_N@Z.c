/*
 * XREFs of ?LogonOptimizationPermitted@@YA_NW4LogonOptimizationFlags@@_N@Z @ 0x18006F190
 * Callers:
 *     RunInstallUninstallStubs @ 0x18006F0B0 (RunInstallUninstallStubs.c)
 * Callees:
 *     ?IsAuditMode@@YA_NXZ @ 0x18006F160 (-IsAuditMode@@YA_NXZ.c)
 *     SHRegGetBOOLWithREGSAM @ 0x1800C75B8 (SHRegGetBOOLWithREGSAM.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

char __fastcall LogonOptimizationPermitted(int a1, __int64 a2, __int64 a3, int a4)
{
  char v5; // bl
  int v6; // edx
  HKEY v7; // rcx
  int v8; // r9d
  int *v9; // rcx
  unsigned int v10; // eax
  _DWORD v12[4]; // [rsp+30h] [rbp-69h] BYREF
  int v13; // [rsp+40h] [rbp-59h] BYREF
  const wchar_t *v14; // [rsp+48h] [rbp-51h]
  int v15; // [rsp+50h] [rbp-49h]
  const wchar_t *v16; // [rsp+58h] [rbp-41h]
  int v17; // [rsp+60h] [rbp-39h]
  const wchar_t *v18; // [rsp+68h] [rbp-31h]
  int v19; // [rsp+70h] [rbp-29h]
  const wchar_t *v20; // [rsp+78h] [rbp-21h]
  int v21; // [rsp+80h] [rbp-19h]
  const wchar_t *v22; // [rsp+88h] [rbp-11h]
  int v23; // [rsp+90h] [rbp-9h]
  const wchar_t *v24; // [rsp+98h] [rbp-1h]
  int v25; // [rsp+A0h] [rbp+7h]
  const wchar_t *v26; // [rsp+A8h] [rbp+Fh]
  int v27; // [rsp+B0h] [rbp+17h]
  const wchar_t *v28; // [rsp+B8h] [rbp+1Fh]
  int v29; // [rsp+C0h] [rbp+27h]
  const wchar_t *v30; // [rsp+C8h] [rbp+2Fh]
  int v31; // [rsp+D0h] [rbp+37h]
  const wchar_t *v32; // [rsp+D8h] [rbp+3Fh]

  v5 = 0;
  if ( ((int)SHRegGetBOOLWithREGSAM(
               -2147483646,
               (unsigned int)L"Software\\Microsoft\\AllUserInstallAgent",
               (unsigned int)L"StagingInProgress",
               a4,
               (__int64)v12) < 0
     || !v12[0])
    && !IsAuditMode(v7, v6) )
  {
    v13 = 1;
    v14 = L"DisableAppInstallsOnFirstLogon";
    v9 = &v13;
    v15 = 2;
    v16 = L"DisableUpgradeCleanup";
    v18 = L"DisableResolveStoreCategories";
    v20 = L"NoWaitOnRoamingPayloads";
    v22 = L"ActiveSetupDisabled";
    v24 = L"ActiveSetupTaskOverride";
    v26 = L"AsyncRunOnce";
    v28 = L"EarlyAppResolverStart";
    v30 = L"AsyncUpdatePCSettings";
    v32 = L"MachineOobeUpdates";
    v10 = 0;
    v17 = 4;
    v19 = 8;
    v21 = 16;
    v23 = 32;
    v25 = 64;
    v27 = 128;
    v29 = 256;
    v31 = 512;
    while ( *v9 != a1 )
    {
      ++v10;
      v9 += 4;
      if ( v10 >= 0xA )
        return v5;
    }
    if ( (int)SHRegGetBOOLWithREGSAM(
                -2147483646,
                (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                (unsigned int)(&v14)[2 * (int)v10],
                v8,
                (__int64)v12) >= 0
      && v12[0] )
    {
      return 1;
    }
  }
  return v5;
}
