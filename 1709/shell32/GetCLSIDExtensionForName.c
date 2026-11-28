/*
 * XREFs of GetCLSIDExtensionForName @ 0x1801EA8F0
 * Callers:
 *     SplitFileNameAndExtension @ 0x180215E74 (SplitFileNameAndExtension.c)
 * Callees:
 *     SHRestricted @ 0x180032CC0 (SHRestricted.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     PathFindCLSIDExtension @ 0x1801EC0D8 (PathFindCLSIDExtension.c)
 *     ?_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z @ 0x18026A444 (-_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z.c)
 */

__int64 __fastcall GetCLSIDExtensionForName(__int64 a1, int a2)
{
  unsigned int v4; // ebx
  CCLSIDInfoCache *v5; // rcx
  struct _GUID v7; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v8[36]; // [rsp+30h] [rbp-38h] BYREF
  int v9; // [rsp+54h] [rbp-14h]

  v4 = 0;
  if ( a2 || SHRestricted(REST_ALLOWFILECLSIDJUNCTIONS) )
  {
    if ( PathFindCLSIDExtension(a1, &v7) )
    {
      v4 = 1;
      if ( a2 )
      {
        CCLSIDInfoCache::_GetEntry(v5, &v7, (struct CLSID_CACHE_ENTRY *)v8);
        return (v9 & 0x1000) == 0;
      }
    }
  }
  return v4;
}
