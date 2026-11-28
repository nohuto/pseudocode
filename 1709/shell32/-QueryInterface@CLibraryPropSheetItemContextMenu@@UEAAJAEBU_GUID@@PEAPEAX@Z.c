/*
 * XREFs of ?QueryInterface@CLibraryPropSheetItemContextMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180460670
 * Callers:
 *     ?QueryInterface@CLibraryPropSheetItemContextMenu@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011DFB0 (-QueryInterface@CLibraryPropSheetItemContextMenu@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLibraryPropSheetItemContextMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011DFC0 (-QueryInterface@CLibraryPropSheetItemContextMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLibraryPropSheetItemContextMenu@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011DFD0 (-QueryInterface@CLibraryPropSheetItemContextMenu@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryService@CManageLibraryLocationBase@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180185A00 (-QueryService@CManageLibraryLocationBase@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?GetContextMenu@CLibraryPropSheetItemContextMenu@@UEAAJPEAUIContextMenu@@PEAPEAU2@@Z @ 0x18045FBB0 (-GetContextMenu@CLibraryPropSheetItemContextMenu@@UEAAJPEAUIContextMenu@@PEAPEAU2@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CLibraryPropSheetItemContextMenu::QueryInterface(
        CLibraryPropSheetItemContextMenu *this,
        IID *riid,
        void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1804FF640, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CLibraryPropSheetItemContextMenu::QueryInterface'::`5'::qit, riid, ppv);
  return result;
}
