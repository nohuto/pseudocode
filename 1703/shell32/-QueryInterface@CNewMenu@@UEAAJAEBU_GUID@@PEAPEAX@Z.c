/*
 * XREFs of ?QueryInterface@CNewMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180437EE0
 * Callers:
 *     ?QueryInterface@CNewMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011CEF0 (-QueryInterface@CNewMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CNewMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011CF00 (-QueryInterface@CNewMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CNewMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011CF10 (-QueryInterface@CNewMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CNewMenu::QueryInterface(CNewMenu *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180502A60, a2, a3);
}
