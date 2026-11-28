/*
 * XREFs of lstrlenW_0 @ 0x1801A5760
 * Callers:
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x18009A650 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     EncodeRelativePath @ 0x18009B200 (EncodeRelativePath.c)
 *     ?GetAppIDForWindow@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAGPEAH22@Z @ 0x1800F0C20 (-GetAppIDForWindow@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAGPEAH22@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall lstrlenW_0(LPCWSTR lpString)
{
  return lstrlenW(lpString);
}
