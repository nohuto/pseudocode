/*
 * XREFs of ?GetAttribute@CCLSIDInfoCache@@QEAAKAEBU_GUID@@KK@Z @ 0x180318AF4
 * Callers:
 *     ?CreateAssoc@CFileAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800D5910 (-CreateAssoc@CFileAssocList@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18019A8F0 (-GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z @ 0x180318DFC (-_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z.c)
 *     ?_QueryCallForAttributes@CCLSIDInfoCache@@AEBAKAEBUCLSID_CACHE_ENTRY@@KK@Z @ 0x1803191FC (-_QueryCallForAttributes@CCLSIDInfoCache@@AEBAKAEBUCLSID_CACHE_ENTRY@@KK@Z.c)
 */

__int64 __fastcall CCLSIDInfoCache::GetAttribute(
        CCLSIDInfoCache *this,
        const struct _GUID *a2,
        int a3,
        unsigned int a4)
{
  char v7; // cl
  unsigned int v8; // edi
  int v9; // eax
  unsigned int v10; // eax
  _BYTE v12[16]; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v13; // [rsp+30h] [rbp-38h]
  int v14; // [rsp+34h] [rbp-34h]

  CCLSIDInfoCache::_GetEntry((CCLSIDInfoCache *)&g_clsidInfoCache, a2, (struct CLSID_CACHE_ENTRY *)v12);
  v7 = v13;
  v8 = a3 & a4;
  v9 = v13 & 2;
  if ( v13 )
  {
    if ( (v13 & 1) != 0 )
    {
      v8 = v14 & a4;
      if ( (v14 & a4) == a4 )
        v9 = 0;
    }
    if ( v9 )
    {
      v10 = CCLSIDInfoCache::_QueryCallForAttributes(
              (CCLSIDInfoCache *)v13,
              (const struct CLSID_CACHE_ENTRY *)v12,
              v8,
              a4);
      v7 = v13;
      v8 = v10;
    }
  }
  if ( (a4 & 0x100000) != 0 && (v7 & 8) != 0 )
    v8 |= 0x100000u;
  if ( (a4 & 0x40000000) != 0 && (SHGetObjectCompatFlags(0LL, a2) & 0x20) != 0 )
    v8 &= ~0x40000000u;
  return v8;
}
