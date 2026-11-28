/*
 * XREFs of ?QueryInterface@CEnumSetStg@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18021F150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEnumSetStg::QueryInterface(CEnumSetStg *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806080C8, a2, a3);
}
