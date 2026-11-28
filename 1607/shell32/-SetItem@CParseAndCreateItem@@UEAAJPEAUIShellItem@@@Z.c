/*
 * XREFs of ?SetItem@CParseAndCreateItem@@UEAAJPEAUIShellItem@@@Z @ 0x1800FCA80
 * Callers:
 *     ?_SetParseAndCreateItem@CFSFolder@@IEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180174504 (-_SetParseAndCreateItem@CFSFolder@@IEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_RELATIVE@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CParseAndCreateItem::SetItem(IUnknown **this, IUnknown *a2)
{
  IUnknown_Set(this + 2, a2);
  return 0LL;
}
