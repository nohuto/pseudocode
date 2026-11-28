/*
 * XREFs of ?QueryInterface@CHomeGroupUserImage@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802D7020
 * Callers:
 *     ?QueryInterface@CHomeGroupUserImage@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180178800 (-QueryInterface@CHomeGroupUserImage@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserImage@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180178810 (-QueryInterface@CHomeGroupUserImage@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserImage@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180178820 (-QueryInterface@CHomeGroupUserImage@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHomeGroupUserImage@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180178830 (-QueryInterface@CHomeGroupUserImage@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CHomeGroupUserImage::QueryInterface(CHomeGroupUserImage *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CHomeGroupUserImage::QueryInterface'::`2'::qit, a2, a3);
}
