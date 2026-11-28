/*
 * XREFs of ?QueryInterface@CItemSetOperations@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803C4EC0
 * Callers:
 *     ?QueryInterface@CItemSetOperations@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017DB10 (-QueryInterface@CItemSetOperations@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CItemSetOperations@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017DB20 (-QueryInterface@CItemSetOperations@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CItemSetOperations@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017DB30 (-QueryInterface@CItemSetOperations@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CItemSetOperations::QueryInterface(CItemSetOperations *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180623A30, a2, a3);
}
