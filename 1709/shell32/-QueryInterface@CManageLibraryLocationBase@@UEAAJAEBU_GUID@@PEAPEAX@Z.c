/*
 * XREFs of ?QueryInterface@CManageLibraryLocationBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804606D0
 * Callers:
 *     ?QueryInterface@CManageLibraryLocationBase@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011BB50 (-QueryInterface@CManageLibraryLocationBase@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CManageLibraryLocationBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011BB60 (-QueryInterface@CManageLibraryLocationBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CManageLibraryLocationBase::QueryInterface(
        CManageLibraryLocationBase *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_180501F80, a2, a3);
}
