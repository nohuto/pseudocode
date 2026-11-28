/*
 * XREFs of ?OnDestroy@CCommandModuleInner@@UEAAXXZ @ 0x180117E40
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyCallback@?$CDPA@UParserForResID@@V?$CTContainer_PolicyUnOwned@UParserForResID@@@@@@QEAAXP6AHPEAUParserForResID@@PEAX@Z1@Z @ 0x1800930B0 (-DestroyCallback@-$CDPA@UParserForResID@@V-$CTContainer_PolicyUnOwned@UParserForResID@@@@@@QEAAX.c)
 */

void __fastcall CCommandModuleInner::OnDestroy(CCommandModuleInner *this)
{
  CDPA<ParserForResID,CTContainer_PolicyUnOwned<ParserForResID>>::DestroyCallback((struct _DPA **)this + 30);
  DirectUI::Element::OnDestroy(this);
  DestroyWindow(*((HWND *)this + 32));
  *((_QWORD *)this + 32) = 0LL;
}
