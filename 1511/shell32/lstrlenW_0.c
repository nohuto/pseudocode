/*
 * XREFs of lstrlenW_0 @ 0x180168230
 * Callers:
 *     sub_18008B580 @ 0x18008B580 (sub_18008B580.c)
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x18008C1C0 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?GetAppIDForWindow@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAGPEAH22@Z @ 0x1800F68B0 (-GetAppIDForWindow@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAGPEAH22@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall lstrlenW_0(LPCWSTR lpString)
{
  return lstrlenW(lpString);
}
