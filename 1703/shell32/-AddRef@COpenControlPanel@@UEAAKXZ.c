/*
 * XREFs of ?AddRef@COpenControlPanel@@UEAAKXZ @ 0x1800D4B10
 * Callers:
 *     ?AddRef@CVerbStateTask@@WBI@EAAKXZ @ 0x180114070 (-AddRef@CVerbStateTask@@WBI@EAAKXZ.c)
 *     ?AddRef@CFolderThumbnail@@WEI@EAAKXZ @ 0x1801140A0 (-AddRef@CFolderThumbnail@@WEI@EAAKXZ.c)
 *     ?AddRef@COpenControlPanel@@WHI@EAAKXZ @ 0x180115930 (-AddRef@COpenControlPanel@@WHI@EAAKXZ.c)
 *     ?AddRef@COpenControlPanel@@WIA@EAAKXZ @ 0x180115940 (-AddRef@COpenControlPanel@@WIA@EAAKXZ.c)
 *     ?AddRef@CPlayExecute@@WHA@EAAKXZ @ 0x180117D00 (-AddRef@CPlayExecute@@WHA@EAAKXZ.c)
 *     ?AddRef@CControlPanelCategoryFolder@@WCA@EAAKXZ @ 0x18011BD80 (-AddRef@CControlPanelCategoryFolder@@WCA@EAAKXZ.c)
 *     ?AddRef@CFolderThumbnail@@WFA@EAAKXZ @ 0x18011BD90 (-AddRef@CFolderThumbnail@@WFA@EAAKXZ.c)
 *     ?AddRef@CFolderThumbnail@@WFI@EAAKXZ @ 0x18011BDA0 (-AddRef@CFolderThumbnail@@WFI@EAAKXZ.c)
 *     ?AddRef@CFolderThumbnail@@WGA@EAAKXZ @ 0x18011BDB0 (-AddRef@CFolderThumbnail@@WGA@EAAKXZ.c)
 *     ?AddRef@CFolderThumbnail@@WGI@EAAKXZ @ 0x18011BDC0 (-AddRef@CFolderThumbnail@@WGI@EAAKXZ.c)
 *     ?AddRef@CEnumThread@@W7EAAKXZ @ 0x18011C180 (-AddRef@CEnumThread@@W7EAAKXZ.c)
 *     ?AddRef@CVerbStateTask@@WBA@EAAKXZ @ 0x18011CD70 (-AddRef@CVerbStateTask@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COpenControlPanel::AddRef(COpenControlPanel *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 10);
}
