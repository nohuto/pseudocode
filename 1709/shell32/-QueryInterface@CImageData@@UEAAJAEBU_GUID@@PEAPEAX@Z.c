/*
 * XREFs of ?QueryInterface@CImageData@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180193080
 * Callers:
 *     ?QueryInterface@CImageData@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180116110 (-QueryInterface@CImageData@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CImageData@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180116120 (-QueryInterface@CImageData@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CImageData@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180116130 (-QueryInterface@CImageData@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CImageData::QueryInterface(CImageData *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1804F9390, a2, a3);
}
