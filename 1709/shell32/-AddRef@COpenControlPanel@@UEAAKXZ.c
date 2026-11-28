/*
 * XREFs of ?AddRef@COpenControlPanel@@UEAAKXZ @ 0x1800D2840
 * Callers:
 *     ?AddRef@CVerbStateTask@@WBI@EAAKXZ @ 0x180113E70 (-AddRef@CVerbStateTask@@WBI@EAAKXZ.c)
 *     ?AddRef@CControlPanelCategoryFolder@@WCA@EAAKXZ @ 0x180114790 (-AddRef@CControlPanelCategoryFolder@@WCA@EAAKXZ.c)
 *     ?AddRef@CPlayExecute@@WHA@EAAKXZ @ 0x1801147A0 (-AddRef@CPlayExecute@@WHA@EAAKXZ.c)
 *     ?AddRef@CFolderThumbnail@@WEI@EAAKXZ @ 0x1801147F0 (-AddRef@CFolderThumbnail@@WEI@EAAKXZ.c)
 *     ?AddRef@COpenControlPanel@@WHI@EAAKXZ @ 0x180116010 (-AddRef@COpenControlPanel@@WHI@EAAKXZ.c)
 *     ?AddRef@COpenControlPanel@@WIA@EAAKXZ @ 0x180116020 (-AddRef@COpenControlPanel@@WIA@EAAKXZ.c)
 *     ?AddRef@CEnumThread@@W7EAAKXZ @ 0x180118470 (-AddRef@CEnumThread@@W7EAAKXZ.c)
 *     ?AddRef@CFolderThumbnail@@WFA@EAAKXZ @ 0x18011C460 (-AddRef@CFolderThumbnail@@WFA@EAAKXZ.c)
 *     ?AddRef@CVerbStateTask@@WBA@EAAKXZ @ 0x18011C600 (-AddRef@CVerbStateTask@@WBA@EAAKXZ.c)
 *     ?AddRef@CFolderThumbnail@@WFI@EAAKXZ @ 0x18011C610 (-AddRef@CFolderThumbnail@@WFI@EAAKXZ.c)
 *     ?AddRef@CFolderThumbnail@@WGA@EAAKXZ @ 0x18011C620 (-AddRef@CFolderThumbnail@@WGA@EAAKXZ.c)
 *     ?AddRef@CFolderThumbnail@@WGI@EAAKXZ @ 0x18011C630 (-AddRef@CFolderThumbnail@@WGI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COpenControlPanel::AddRef(COpenControlPanel *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 10);
}
