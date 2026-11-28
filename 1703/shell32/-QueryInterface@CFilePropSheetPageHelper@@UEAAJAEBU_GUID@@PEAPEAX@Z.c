/*
 * XREFs of ?QueryInterface@CFilePropSheetPageHelper@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180304D80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFilePropSheetPageHelper::QueryInterface(
        CFilePropSheetPageHelper *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CFilePropSheetPageHelper::QueryInterface'::`2'::qit, a2, a3);
}
