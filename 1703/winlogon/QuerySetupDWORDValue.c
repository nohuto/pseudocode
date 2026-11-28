/*
 * XREFs of QuerySetupDWORDValue @ 0x14002A410
 * Callers:
 *     ?ShouldSetupExecute@@YAHXZ @ 0x14002A204 (-ShouldSetupExecute@@YAHXZ.c)
 *     GetRespecializeFlag @ 0x14002A298 (GetRespecializeFlag.c)
 *     ?ExecuteSetup@@YAKPEAX@Z @ 0x1400600B4 (-ExecuteSetup@@YAKPEAX@Z.c)
 *     CheckForSetupRequiredShutdown @ 0x140070E00 (CheckForSetupRequiredShutdown.c)
 *     ?IsSetupInProgress@@YAHXZ @ 0x140071078 (-IsSetupInProgress@@YAHXZ.c)
 * Callees:
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     WPP_SF_DS @ 0x140060CA8 (WPP_SF_DS.c)
 */

__int64 __fastcall QuerySetupDWORDValue(LPCWSTR lpValueName, LPBYTE lpData)
{
  unsigned __int32 v4; // eax
  unsigned __int32 v5; // ebx
  LSTATUS v6; // eax
  unsigned __int32 v7; // eax
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF
  DWORD cbData; // [rsp+70h] [rbp+18h] BYREF
  DWORD Type; // [rsp+78h] [rbp+20h] BYREF

  cbData = 4;
  v4 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\Setup", 0, 0x20019u, &hKey);
  v5 = v4;
  if ( v4
    && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_d87c8f5f1b4633e0843a53cf52e1bc09_Traceguids, v4);
  }
  if ( !v5 )
  {
    v6 = RegQueryValueExW(hKey, lpValueName, 0LL, &Type, lpData, &cbData);
    v5 = v6;
    if ( v6
      && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_DS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        12,
        (unsigned int)&WPP_d87c8f5f1b4633e0843a53cf52e1bc09_Traceguids,
        v6,
        (__int64)lpValueName);
    }
    v7 = RegCloseKey(hKey);
    if ( v7
      && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_d87c8f5f1b4633e0843a53cf52e1bc09_Traceguids, v7);
    }
  }
  return v5;
}
