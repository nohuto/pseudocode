/*
 * XREFs of ?s_FreeCacheEntry@CNetParsingCache@@CAXPEAUPARSECACHEENTRY@1@@Z @ 0x180333880
 * Callers:
 *     ?_AddToCache@CNetParsingCache@@AEAAXPEBGPEAU_ITEMIDLIST_RELATIVE@@JH@Z @ 0x18033032C (-_AddToCache@CNetParsingCache@@AEAAXPEBGPEAU_ITEMIDLIST_RELATIVE@@JH@Z.c)
 *     ?_LookupInCache@CNetParsingCache@@AEAAJPEBGPEAUIBindCtx@@HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAPEBGPEAJ@Z @ 0x180331DF8 (-_LookupInCache@CNetParsingCache@@AEAAJPEBGPEAUIBindCtx@@HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAPEBGPE.c)
 * Callees:
 *     <none>
 */

void __fastcall CNetParsingCache::s_FreeCacheEntry(LPVOID *a1)
{
  CoTaskMemFree(a1[1]);
  LocalFree(a1);
}
