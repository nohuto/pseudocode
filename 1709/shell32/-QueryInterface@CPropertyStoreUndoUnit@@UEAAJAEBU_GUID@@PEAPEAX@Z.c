/*
 * XREFs of ?QueryInterface@CPropertyStoreUndoUnit@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18023F950
 * Callers:
 *     ?QueryInterface@CPropertyStoreUndoUnit@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180115560 (-QueryInterface@CPropertyStoreUndoUnit@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPropertyStoreUndoUnit@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180115570 (-QueryInterface@CPropertyStoreUndoUnit@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPropertyStoreUndoUnit::QueryInterface(
        CPropertyStoreUndoUnit *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&`CPropertyStoreUndoUnit::QueryInterface'::`2'::qit, a2, a3);
}
