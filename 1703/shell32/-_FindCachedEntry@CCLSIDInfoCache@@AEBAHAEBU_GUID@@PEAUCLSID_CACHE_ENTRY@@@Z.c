/*
 * XREFs of ?_FindCachedEntry@CCLSIDInfoCache@@AEBAHAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z @ 0x18026DF48
 * Callers:
 *     ?_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z @ 0x18026DFE4 (-_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     ?Search@?$CDSA_Base@UCLSID_CACHE_ENTRY@@@@QEBAHPEBUCLSID_CACHE_ENTRY@@HP6AH00_J@Z1I@Z @ 0x18026DDB0 (-Search@-$CDSA_Base@UCLSID_CACHE_ENTRY@@@@QEBAHPEBUCLSID_CACHE_ENTRY@@HP6AH00_J@Z1I@Z.c)
 */

__int64 __fastcall CCLSIDInfoCache::_FindCachedEntry(
        CCLSIDInfoCache *this,
        const struct _GUID *a2,
        struct CLSID_CACHE_ENTRY *a3)
{
  __int128 v5; // xmm0
  unsigned int v6; // ebx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // eax
  _OWORD *ItemPtr; // rax
  __int64 v12; // [rsp+20h] [rbp-48h]
  _OWORD v13[2]; // [rsp+30h] [rbp-38h] BYREF

  memset_0(v13, 0, 0x28uLL);
  v5 = (__int128)*a2;
  v6 = 1;
  v13[0] = v5;
  v9 = CDSA_Base<CLSID_CACHE_ENTRY>::Search(&hdsa, (const struct CLSID_CACHE_ENTRY *)v13, v7, v8, v12, 1);
  if ( v9 == -1 )
  {
    return 0;
  }
  else
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(hdsa, v9);
    *(_OWORD *)a3 = *ItemPtr;
    *((_OWORD *)a3 + 1) = ItemPtr[1];
    *((_QWORD *)a3 + 4) = *((_QWORD *)ItemPtr + 4);
  }
  return v6;
}
