/*
 * XREFs of lstrcmpiA @ 0x180025CF0
 * Callers:
 *     ChrCmpIA @ 0x180025CA0 (ChrCmpIA.c)
 * Callees:
 *     CompareStringA @ 0x180037140 (CompareStringA.c)
 */

int __stdcall lstrcmpiA(LPCSTR lpString1, LPCSTR lpString2)
{
  int v4; // eax

  v4 = CompareStringA(0x400u, 0x40000001u, lpString1, -1, lpString2, -1);
  if ( v4 )
    return v4 - 2;
  v4 = CompareStringA(0x800u, 0x40000001u, lpString1, -1, lpString2, -1);
  if ( v4 )
    return v4 - 2;
  if ( !lpString1 )
    return -(lpString2 != 0LL);
  if ( lpString2 )
    return _stricmp(lpString1, lpString2);
  return 1;
}
