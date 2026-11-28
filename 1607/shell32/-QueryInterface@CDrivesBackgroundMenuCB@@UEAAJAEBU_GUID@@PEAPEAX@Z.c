/*
 * XREFs of ?QueryInterface@CDrivesBackgroundMenuCB@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803137B0
 * Callers:
 *     ?QueryInterface@CDrivesBackgroundMenuCB@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B5FF0 (-QueryInterface@CDrivesBackgroundMenuCB@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDrivesBackgroundMenuCB::QueryInterface(
        CDrivesBackgroundMenuCB *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&`CResultsMenuCB::QueryInterface'::`2'::qit, a2, a3);
}
