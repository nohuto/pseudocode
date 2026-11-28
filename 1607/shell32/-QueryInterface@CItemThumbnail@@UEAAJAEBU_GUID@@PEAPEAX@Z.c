/*
 * XREFs of ?QueryInterface@CItemThumbnail@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180259E40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CItemThumbnail::QueryInterface(CItemThumbnail *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &pqit, a2, a3);
}
