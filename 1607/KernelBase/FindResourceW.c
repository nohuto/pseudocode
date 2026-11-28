/*
 * XREFs of FindResourceW @ 0x18006C4B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRSRC __stdcall FindResourceW(HMODULE hModule, LPCWSTR lpName, LPCWSTR lpType)
{
  return FindResourceExW(hModule, lpType, lpName, 0);
}
