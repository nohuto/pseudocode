/*
 * XREFs of ?QueryInterface@CPreviewHost@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180194640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPreviewHost::QueryInterface(CPreviewHost *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1804E80A8, a2, a3);
}
