/*
 * XREFs of ?QueryInterface@CNewMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180154440
 * Callers:
 *     ?QueryInterface@CNewMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BFBC0 (-QueryInterface@CNewMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CNewMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BFBD0 (-QueryInterface@CNewMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CNewMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BFBE0 (-QueryInterface@CNewMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CNewMenu::QueryInterface(CNewMenu *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805859B0, a2, a3);
}
