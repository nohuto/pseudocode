/*
 * XREFs of PathIsURLW @ 0x180033170
 * Callers:
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800488D0 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ParseURLW @ 0x1800353B0 (ParseURLW.c)
 */

BOOL __stdcall PathIsURLW(LPCWSTR pszPath)
{
  BOOL v1; // ebx
  PARSEDURLW ppu; // [rsp+20h] [rbp-38h] BYREF

  v1 = 0;
  if ( !pszPath )
    return 0;
  ppu.cbSize = 40;
  LOBYTE(v1) = ParseURLW(pszPath, &ppu) >= 0;
  return v1;
}
