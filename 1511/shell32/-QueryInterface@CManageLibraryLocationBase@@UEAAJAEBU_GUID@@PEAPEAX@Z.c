/*
 * XREFs of ?QueryInterface@CManageLibraryLocationBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804D8BB0
 * Callers:
 *     ?QueryInterface@CManageLibraryLocationBase@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180180170 (-QueryInterface@CManageLibraryLocationBase@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CManageLibraryLocationBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180180180 (-QueryInterface@CManageLibraryLocationBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CManageLibraryLocationBase::QueryInterface(
        CManageLibraryLocationBase *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_180625750, a2, a3);
}
