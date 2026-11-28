/*
 * XREFs of ?QueryInterface@CFolderTypeDescription@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800443B0
 * Callers:
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x180042DD4 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderTypeDescription@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180113840 (-QueryInterface@CFolderTypeDescription@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolderTypeDescription::QueryInterface(
        CFolderTypeDescription *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CFolderTypeDescription::QueryInterface'::`2'::qit, a2, a3);
}
