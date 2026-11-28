/*
 * XREFs of ?v_InternalQueryInterface@CFSFolder@@MEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18019BD50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFSFolder::v_InternalQueryInterface(CFSFolder *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805A3260, a2, a3);
}
