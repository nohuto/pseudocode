/*
 * XREFs of SHQueryShellFolderValue @ 0x18026E560
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z @ 0x18026DFE4 (-_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z.c)
 */

_BOOL8 __fastcall SHQueryShellFolderValue(struct _GUID *a1, int a2)
{
  struct _GUID v4; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+44h] [rbp-14h]

  CCLSIDInfoCache::_GetEntry((CCLSIDInfoCache *)a1, a1, &v4);
  return a2 == (a2 & v5);
}
