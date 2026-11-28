/*
 * XREFs of ?InitFromRegistryValue@@YA_NPEAUHKEY__@@PEBG1W4TRIBIT@@PEAW42@@Z @ 0x1800B711C
 * Callers:
 *     ?EnsureEnterpriseChromeManagerThreadState@EnterpriseChromeServiceProvider@@AEAAJXZ @ 0x180093F34 (-EnsureEnterpriseChromeManagerThreadState@EnterpriseChromeServiceProvider@@AEAAJXZ.c)
 *     ?IsDraggable@AllUpViewController@@UEAA?AW4DragEffects@@PEAUISwitchItem@@@Z @ 0x1802F63F0 (-IsDraggable@AllUpViewController@@UEAA-AW4DragEffects@@PEAUISwitchItem@@@Z.c)
 *     ?IsDraggable@CPPIAllUpViewController@@UEAA?AW4DragEffects@@PEAUISwitchItem@@@Z @ 0x1802F9F80 (-IsDraggable@CPPIAllUpViewController@@UEAA-AW4DragEffects@@PEAUISwitchItem@@@Z.c)
 *     ?IsPlaceModeEnabled@@YA_NXZ @ 0x1804770B8 (-IsPlaceModeEnabled@@YA_NXZ.c)
 * Callees:
 *     <none>
 */

// local variable allocation has failed, the output may be wrong!
bool __fastcall InitFromRegistryValue(
        HKEY__ *pszSubkeyName,
        const wchar_t *pszValueName,
        const wchar_t *tbDefault,
        TRIBIT ptbEnabled,
        TRIBIT *hKey)
{
  TRIBIT *v5; // rbx
  HKEY__ *cbEnabled; // [rsp+50h] [rbp+8h] OVERLAPPED BYREF

  cbEnabled = pszSubkeyName;
  v5 = hKey;
  if ( *hKey == TRIBIT_UNDEFINED )
  {
    LODWORD(cbEnabled) = 4;
    if ( RegGetValueW(HKEY_CURRENT_USER, pszValueName, tbDefault, 0x10u, 0LL, &hKey, (LPDWORD)&cbEnabled) )
      *v5 = ptbEnabled;
    else
      *v5 = 2 - ((_DWORD)hKey != 0);
  }
  return *v5 == TRIBIT_TRUE;
}
