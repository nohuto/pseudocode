/*
 * XREFs of ?QueryInterface@CImageData@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18021CED0
 * Callers:
 *     ?QueryInterface@CImageData@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180179F10 (-QueryInterface@CImageData@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CImageData@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180179F20 (-QueryInterface@CImageData@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CImageData@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180179F30 (-QueryInterface@CImageData@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CImageData::QueryInterface(CImageData *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180601940, a2, a3);
}
