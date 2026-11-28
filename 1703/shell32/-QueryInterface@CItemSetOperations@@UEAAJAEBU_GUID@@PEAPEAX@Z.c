/*
 * XREFs of ?QueryInterface@CItemSetOperations@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18028E950
 * Callers:
 *     ?QueryInterface@CItemSetOperations@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180115B30 (-QueryInterface@CItemSetOperations@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CItemSetOperations@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180115B40 (-QueryInterface@CItemSetOperations@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CItemSetOperations@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180115B50 (-QueryInterface@CItemSetOperations@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CItemSetOperations::QueryInterface(CItemSetOperations *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180500940, a2, a3);
}
