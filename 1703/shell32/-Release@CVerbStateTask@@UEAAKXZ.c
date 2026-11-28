/*
 * XREFs of ?Release@CVerbStateTask@@UEAAKXZ @ 0x180001C00
 * Callers:
 *     ?Release@CFolderThumbnail@@WEI@EAAKXZ @ 0x180114400 (-Release@CFolderThumbnail@@WEI@EAAKXZ.c)
 *     ?Release@CVerbStateTask@@W7EAAKXZ @ 0x18011BC50 (-Release@CVerbStateTask@@W7EAAKXZ.c)
 *     ?Release@CEnumThread@@WCA@EAAKXZ @ 0x18011BC60 (-Release@CEnumThread@@WCA@EAAKXZ.c)
 *     ?Release@CFolderThumbnail@@WBA@EAAKXZ @ 0x18011BE60 (-Release@CFolderThumbnail@@WBA@EAAKXZ.c)
 *     ?Release@CFolderThumbnail@@WBI@EAAKXZ @ 0x18011BE70 (-Release@CFolderThumbnail@@WBI@EAAKXZ.c)
 *     ?Release@CFolderThumbnail@@WFA@EAAKXZ @ 0x18011BE80 (-Release@CFolderThumbnail@@WFA@EAAKXZ.c)
 *     ?Release@CFolderThumbnail@@WFI@EAAKXZ @ 0x18011BE90 (-Release@CFolderThumbnail@@WFI@EAAKXZ.c)
 *     ?Release@CFolderThumbnail@@WGA@EAAKXZ @ 0x18011BEA0 (-Release@CFolderThumbnail@@WGA@EAAKXZ.c)
 *     ?Release@CFolderThumbnail@@WGI@EAAKXZ @ 0x18011BEB0 (-Release@CFolderThumbnail@@WGI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CVerbStateTask::Release(CVerbStateTask *this)
{
  return CRunnableTask::Release(this);
}
