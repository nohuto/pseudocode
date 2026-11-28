/*
 * XREFs of ?QueryInterface@CPrivateIconSparseCallback@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180253AB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPrivateIconSparseCallback::QueryInterface(
        CPrivateIconSparseCallback *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_180500810, a2, a3);
}
