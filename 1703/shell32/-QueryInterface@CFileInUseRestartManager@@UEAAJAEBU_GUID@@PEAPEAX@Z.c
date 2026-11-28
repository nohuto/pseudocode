/*
 * XREFs of ?QueryInterface@CFileInUseRestartManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18037C2E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileInUseRestartManager::QueryInterface(
        CFileInUseRestartManager *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CFileInUseRestartManager::QueryInterface'::`2'::qit, a2, a3);
}
