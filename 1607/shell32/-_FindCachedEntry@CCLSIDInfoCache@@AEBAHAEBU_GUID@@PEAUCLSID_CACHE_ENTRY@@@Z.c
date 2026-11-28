/*
 * XREFs of ?_FindCachedEntry@CCLSIDInfoCache@@AEBAHAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z @ 0x180318D60
 * Callers:
 *     ?_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z @ 0x180318DFC (-_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ?Search@?$CDSA_Base@UCLSID_CACHE_ENTRY@@@@QEBAHPEBUCLSID_CACHE_ENTRY@@HP6AH00_J@Z1I@Z @ 0x180318BB4 (-Search@-$CDSA_Base@UCLSID_CACHE_ENTRY@@@@QEBAHPEBUCLSID_CACHE_ENTRY@@HP6AH00_J@Z1I@Z.c)
 */

__int64 __fastcall CCLSIDInfoCache::_FindCachedEntry(HDSA *this, const struct _GUID *a2, struct CLSID_CACHE_ENTRY *a3)
{
  __int128 v6; // xmm0
  unsigned int v7; // ebx
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // eax
  _OWORD *ItemPtr; // rax
  __int64 v13; // [rsp+20h] [rbp-58h]
  _OWORD v14[2]; // [rsp+30h] [rbp-48h] BYREF

  memset_0(v14, 0, 0x28uLL);
  v6 = (__int128)*a2;
  v7 = 1;
  v14[0] = v6;
  v10 = CDSA_Base<CLSID_CACHE_ENTRY>::Search(this + 2, (const struct CLSID_CACHE_ENTRY *)v14, v8, v9, v13, 1);
  if ( v10 == -1 )
  {
    return 0;
  }
  else
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(this[2], v10);
    *(_OWORD *)a3 = *ItemPtr;
    *((_OWORD *)a3 + 1) = ItemPtr[1];
    *((_QWORD *)a3 + 4) = *((_QWORD *)ItemPtr + 4);
  }
  return v7;
}
