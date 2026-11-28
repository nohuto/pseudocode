/*
 * XREFs of ?Create@?$CDPA_Base@U?$OFFSET@VCCacheShortcut@@@@V?$CTContainer_PolicyUnOwned@U?$OFFSET@VCCacheShortcut@@@@@@@@QEAAHH@Z @ 0x18010B858
 * Callers:
 *     ?_SaveAppInfosAndShortcuts@CAppResolverCacheBuilder@@AEAAJPEAUAR_CACHE_HEADER@@@Z @ 0x1800DF30C (-_SaveAppInfosAndShortcuts@CAppResolverCacheBuilder@@AEAAJPEAUAR_CACHE_HEADER@@@Z.c)
 * Callees:
 *     DPA_CreateEx @ 0x18008BEB0 (DPA_CreateEx.c)
 */

_BOOL8 __fastcall CDPA_Base<OFFSET<CCacheShortcut>,CTContainer_PolicyUnOwned<OFFSET<CCacheShortcut>>>::Create(
        HDPA *a1,
        int a2)
{
  HDPA v3; // rax

  v3 = DPA_CreateEx(a2, 0LL);
  *a1 = v3;
  return v3 != 0LL;
}
