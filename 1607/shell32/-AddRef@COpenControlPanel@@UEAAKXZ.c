/*
 * XREFs of ?AddRef@COpenControlPanel@@UEAAKXZ @ 0x1801BE190
 * Callers:
 *     ?AddRef@CVerbStateTask@@WBI@EAAKXZ @ 0x1801B60E0 (-AddRef@CVerbStateTask@@WBI@EAAKXZ.c)
 *     ?AddRef@CPlayExecute@@WHA@EAAKXZ @ 0x1801B60F0 (-AddRef@CPlayExecute@@WHA@EAAKXZ.c)
 *     ?AddRef@COpenControlPanel@@WIA@EAAKXZ @ 0x1801B6100 (-AddRef@COpenControlPanel@@WIA@EAAKXZ.c)
 *     ?AddRef@CControlPanelCategoryFolder@@WCA@EAAKXZ @ 0x1801B8AC0 (-AddRef@CControlPanelCategoryFolder@@WCA@EAAKXZ.c)
 *     ?AddRef@CDiscImageMountVerb@@WHI@EAAKXZ @ 0x1801B8D60 (-AddRef@CDiscImageMountVerb@@WHI@EAAKXZ.c)
 *     ?AddRef@CFolderThumbnail@@WEI@EAAKXZ @ 0x1801BE630 (-AddRef@CFolderThumbnail@@WEI@EAAKXZ.c)
 *     ?AddRef@CFolderThumbnail@@WFA@EAAKXZ @ 0x1801BE640 (-AddRef@CFolderThumbnail@@WFA@EAAKXZ.c)
 *     ?AddRef@CFolderThumbnail@@WFI@EAAKXZ @ 0x1801BE650 (-AddRef@CFolderThumbnail@@WFI@EAAKXZ.c)
 *     ?AddRef@CFolderThumbnail@@WGA@EAAKXZ @ 0x1801BE660 (-AddRef@CFolderThumbnail@@WGA@EAAKXZ.c)
 *     ?AddRef@CFolderThumbnail@@WGI@EAAKXZ @ 0x1801BE670 (-AddRef@CFolderThumbnail@@WGI@EAAKXZ.c)
 *     ?AddRef@CEnumThread@@W7EAAKXZ @ 0x1801BEA50 (-AddRef@CEnumThread@@W7EAAKXZ.c)
 *     ?AddRef@CVerbStateTask@@WBA@EAAKXZ @ 0x1801BEA60 (-AddRef@CVerbStateTask@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COpenControlPanel::AddRef(COpenControlPanel *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 10);
}
