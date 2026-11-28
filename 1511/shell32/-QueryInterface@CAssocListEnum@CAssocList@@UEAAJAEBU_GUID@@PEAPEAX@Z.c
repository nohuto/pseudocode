/*
 * XREFs of ?QueryInterface@CAssocListEnum@CAssocList@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180294300
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAssocList::CAssocListEnum::QueryInterface(
        CAssocList::CAssocListEnum *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&`CAssocListBase::CAssocListBaseEnum::QueryInterface'::`2'::qit, a2, a3);
}
