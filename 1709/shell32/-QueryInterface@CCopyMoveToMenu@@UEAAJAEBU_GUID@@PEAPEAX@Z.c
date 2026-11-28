/*
 * XREFs of ?QueryInterface@CCopyMoveToMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180430140
 * Callers:
 *     ?QueryInterface@CCopyMoveToMenu@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D5B0 (-QueryInterface@CCopyMoveToMenu@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCopyMoveToMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D5C0 (-QueryInterface@CCopyMoveToMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCopyMoveToMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011D5D0 (-QueryInterface@CCopyMoveToMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCopyMoveToMenu::QueryInterface(CCopyMoveToMenu *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CCopyMoveToMenu::QueryInterface'::`2'::qit, a2, a3);
}
