/*
 * XREFs of ?QueryInterface@CDelegateFolderBaseNoUI@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18047C390
 * Callers:
 *     ?QueryInterface@CDelegateFolderBaseNoUI@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801149A0 (-QueryInterface@CDelegateFolderBaseNoUI@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDelegateFolderBaseNoUI@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801149B0 (-QueryInterface@CDelegateFolderBaseNoUI@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDelegateFolderBaseNoUI@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801149C0 (-QueryInterface@CDelegateFolderBaseNoUI@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDelegateFolderBaseNoUI::QueryInterface(
        CDelegateFolderBaseNoUI *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&off_18052F4D0, a2, a3);
}
