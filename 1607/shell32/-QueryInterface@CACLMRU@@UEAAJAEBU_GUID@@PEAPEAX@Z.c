/*
 * XREFs of ?QueryInterface@CACLMRU@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180147020
 * Callers:
 *     ?IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800FEE34 (-IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Append@CACLMulti@@UEAAJPEAUIUnknown@@@Z @ 0x180145CA0 (-Append@CACLMulti@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?QueryInterface@CACLMRU@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BA480 (-QueryInterface@CACLMRU@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CACLMRU@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BA490 (-QueryInterface@CACLMRU@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CACLMRU@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BA4A0 (-QueryInterface@CACLMRU@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CACLMRU::QueryInterface(CACLMRU *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805860F0, a2, a3);
}
