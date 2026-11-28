/*
 * XREFs of ?QueryInterface@CConfirmationCommandBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18036EAA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CConfirmationCommandBase::QueryInterface(
        CConfirmationCommandBase *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&`CConfirmationCommandBase::QueryInterface'::`2'::qit, a2, a3);
}
