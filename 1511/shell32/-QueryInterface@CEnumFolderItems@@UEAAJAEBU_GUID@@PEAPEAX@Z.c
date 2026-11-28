/*
 * XREFs of ?QueryInterface@CEnumFolderItems@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18053A820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEnumFolderItems::QueryInterface(CEnumFolderItems *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180626040, a2, a3);
}
