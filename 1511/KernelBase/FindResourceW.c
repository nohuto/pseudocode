/*
 * XREFs of FindResourceW @ 0x18002AC90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRSRC __stdcall FindResourceW(HMODULE hModule, LPCWSTR lpName, LPCWSTR lpType)
{
  return FindResourceExW(hModule, lpType, lpName, 0);
}
