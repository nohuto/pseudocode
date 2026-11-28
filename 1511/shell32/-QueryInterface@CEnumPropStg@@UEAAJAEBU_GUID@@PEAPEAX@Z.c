/*
 * XREFs of ?QueryInterface@CEnumPropStg@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18021F170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEnumPropStg::QueryInterface(CEnumPropStg *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180607E30, a2, a3);
}
