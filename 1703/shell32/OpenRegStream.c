/*
 * XREFs of OpenRegStream @ 0x1800C3D00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
IStream *__stdcall OpenRegStream(HKEY hkey, PCWSTR pszSubkey, PCWSTR pszValue, DWORD grfMode)
{
  return SHOpenRegStream2W(hkey, pszSubkey, pszValue, grfMode);
}
