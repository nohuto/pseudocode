/*
 * XREFs of ?QueryInterface@CNewMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804B1BE0
 * Callers:
 *     ?QueryInterface@CNewMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801826F0 (-QueryInterface@CNewMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CNewMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180182700 (-QueryInterface@CNewMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CNewMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180182710 (-QueryInterface@CNewMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CNewMenu::QueryInterface(CNewMenu *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180625310, a2, a3);
}
