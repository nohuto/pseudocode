/*
 * XREFs of ?QueryInterface@CRecycleBinFinishOperation@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180373550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRecycleBinFinishOperation::QueryInterface(
        CRecycleBinFinishOperation *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&off_18068A688, a2, a3);
}
