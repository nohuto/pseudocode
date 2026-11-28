/*
 * XREFs of ?DestroyCallback@?$CDPA@UParserForResID@@V?$CTContainer_PolicyUnOwned@UParserForResID@@@@@@QEAAXP6AHPEAUParserForResID@@PEAX@Z1@Z @ 0x1800930B0
 * Callers:
 *     ?OnDestroy@CCommandModuleInner@@UEAAXXZ @ 0x180117E40 (-OnDestroy@CCommandModuleInner@@UEAAXXZ.c)
 *     ??1CCommandModuleInner@@EEAA@XZ @ 0x1801180F0 (--1CCommandModuleInner@@EEAA@XZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 */

void __fastcall CDPA<ParserForResID,CTContainer_PolicyUnOwned<ParserForResID>>::DestroyCallback(struct _DPA **a1)
{
  struct _DPA *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, _DestroyParsers, 0LL);
    *a1 = 0LL;
  }
}
