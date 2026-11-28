/*
 * XREFs of ?QueryInterface@CItemThumbnail@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802DE6C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CItemThumbnail::QueryInterface(CItemThumbnail *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180622370, a2, a3);
}
