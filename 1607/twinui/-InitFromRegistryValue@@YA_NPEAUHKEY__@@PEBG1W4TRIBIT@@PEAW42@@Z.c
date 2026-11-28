/*
 * XREFs of ?InitFromRegistryValue@@YA_NPEAUHKEY__@@PEBG1W4TRIBIT@@PEAW42@@Z @ 0x1801A4A68
 * Callers:
 *     ?IsPlaceModeEnabled@@YA_NXZ @ 0x1800447D0 (-IsPlaceModeEnabled@@YA_NXZ.c)
 *     ?EnsureEnterpriseChromeManagerThreadState@EnterpriseChromeServiceProvider@@AEAAJXZ @ 0x180165188 (-EnsureEnterpriseChromeManagerThreadState@EnterpriseChromeServiceProvider@@AEAAJXZ.c)
 *     ?IsDraggable@AllUpViewController@@UEAA?AW4DragEffects@@PEAUISwitchItem@@@Z @ 0x18042BAA0 (-IsDraggable@AllUpViewController@@UEAA-AW4DragEffects@@PEAUISwitchItem@@@Z.c)
 *     ?IsDraggable@CPPIAllUpViewController@@UEAA?AW4DragEffects@@PEAUISwitchItem@@@Z @ 0x18042CAA0 (-IsDraggable@CPPIAllUpViewController@@UEAA-AW4DragEffects@@PEAUISwitchItem@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall InitFromRegistryValue(__int64 a1, const WCHAR *a2, const WCHAR *a3, int a4, _DWORD *a5)
{
  _DWORD *v5; // rbx
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF

  v8 = a1;
  v5 = a5;
  if ( !*a5 )
  {
    LODWORD(v8) = 4;
    if ( RegGetValueW(HKEY_CURRENT_USER, a2, a3, 0x10u, 0LL, &a5, (LPDWORD)&v8) )
      *v5 = a4;
    else
      *v5 = 2 - ((_DWORD)a5 != 0);
  }
  return *v5 == 1;
}
