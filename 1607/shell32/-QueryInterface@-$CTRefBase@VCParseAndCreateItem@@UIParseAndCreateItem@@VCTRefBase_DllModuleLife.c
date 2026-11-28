/*
 * XREFs of ?QueryInterface@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FC9F0
 * Callers:
 *     ?GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1800FBDF0 (-GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SHCreateItemFromParsingName @ 0x1800FC530 (SHCreateItemFromParsingName.c)
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1800FDAC8 (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateInstance@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FDB78 (-CreateInstance@-$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLife.c)
 *     ?_SetParseAndCreateItem@CFSFolder@@IEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180174504 (-_SetParseAndCreateItem@CFSFolder@@IEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_RELATIVE@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::QueryInterface(
        void *a1,
        const IID *a2,
        void **a3)
{
  *a3 = 0LL;
  return QISearch(
           a1,
           (LPCQITAB)&`CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::QueryInterface'::`2'::qit,
           a2,
           a3);
}
