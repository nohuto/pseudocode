/*
 * XREFs of ?QueryInterface@CFolderThumbnail@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180465E30
 * Callers:
 *     ?QueryInterface@CFolderThumbnail@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180181260 (-QueryInterface@CFolderThumbnail@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderThumbnail@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180181270 (-QueryInterface@CFolderThumbnail@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderThumbnail@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180181280 (-QueryInterface@CFolderThumbnail@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderThumbnail@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180181290 (-QueryInterface@CFolderThumbnail@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderThumbnail@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801812A0 (-QueryInterface@CFolderThumbnail@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderThumbnail@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801812B0 (-QueryInterface@CFolderThumbnail@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderThumbnail@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801812C0 (-QueryInterface@CFolderThumbnail@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderThumbnail@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801812D0 (-QueryInterface@CFolderThumbnail@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderThumbnail@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801812E0 (-QueryInterface@CFolderThumbnail@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CFolderExtractImage_Create @ 0x180467590 (CFolderExtractImage_Create.c)
 * Callees:
 *     <none>
 */

int __fastcall CFolderThumbnail::QueryInterface(CFolderThumbnail *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_18069BD70, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &stru_1805EFE70, riid, ppv);
  return result;
}
