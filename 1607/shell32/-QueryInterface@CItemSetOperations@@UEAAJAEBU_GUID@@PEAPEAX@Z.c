/*
 * XREFs of ?QueryInterface@CItemSetOperations@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803331D0
 * Callers:
 *     ?QueryInterface@CItemSetOperations@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B6340 (-QueryInterface@CItemSetOperations@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CItemSetOperations@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B6350 (-QueryInterface@CItemSetOperations@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CItemSetOperations@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B6360 (-QueryInterface@CItemSetOperations@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CItemSetOperations::QueryInterface(CItemSetOperations *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805B04D0, a2, a3);
}
