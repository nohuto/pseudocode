/*
 * XREFs of ?Release@CVerbStateTask@@UEAAKXZ @ 0x18048E060
 * Callers:
 *     ?Release@CEnumThread@@WCA@EAAKXZ @ 0x180176B00 (-Release@CEnumThread@@WCA@EAAKXZ.c)
 *     ?Release@CFolderThumbnail@@WEI@EAAKXZ @ 0x180176B10 (-Release@CFolderThumbnail@@WEI@EAAKXZ.c)
 *     ?Release@CFolderThumbnail@@WBA@EAAKXZ @ 0x1801812F0 (-Release@CFolderThumbnail@@WBA@EAAKXZ.c)
 *     ?Release@CFolderThumbnail@@WBI@EAAKXZ @ 0x180181300 (-Release@CFolderThumbnail@@WBI@EAAKXZ.c)
 *     ?Release@CFolderThumbnail@@WFA@EAAKXZ @ 0x180181310 (-Release@CFolderThumbnail@@WFA@EAAKXZ.c)
 *     ?Release@CFolderThumbnail@@WFI@EAAKXZ @ 0x180181320 (-Release@CFolderThumbnail@@WFI@EAAKXZ.c)
 *     ?Release@CFolderThumbnail@@WGA@EAAKXZ @ 0x180181330 (-Release@CFolderThumbnail@@WGA@EAAKXZ.c)
 *     ?Release@CFolderThumbnail@@WGI@EAAKXZ @ 0x180181340 (-Release@CFolderThumbnail@@WGI@EAAKXZ.c)
 *     ?Release@CVerbStateTask@@W7EAAKXZ @ 0x180181930 (-Release@CVerbStateTask@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CVerbStateTask::Release(CRunnableTask *this)
{
  return CRunnableTask::Release(this);
}
