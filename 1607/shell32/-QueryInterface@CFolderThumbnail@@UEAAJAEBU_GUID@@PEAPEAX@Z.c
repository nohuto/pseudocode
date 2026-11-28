/*
 * XREFs of ?QueryInterface@CFolderThumbnail@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180486BD0
 * Callers:
 *     ?QueryInterface@CFolderThumbnail@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BE680 (-QueryInterface@CFolderThumbnail@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderThumbnail@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BE690 (-QueryInterface@CFolderThumbnail@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderThumbnail@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BE6A0 (-QueryInterface@CFolderThumbnail@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderThumbnail@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BE6B0 (-QueryInterface@CFolderThumbnail@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderThumbnail@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BE6C0 (-QueryInterface@CFolderThumbnail@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderThumbnail@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BE6D0 (-QueryInterface@CFolderThumbnail@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderThumbnail@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BE6E0 (-QueryInterface@CFolderThumbnail@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderThumbnail@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BE6F0 (-QueryInterface@CFolderThumbnail@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderThumbnail@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BE700 (-QueryInterface@CFolderThumbnail@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CFolderExtractImage_Create @ 0x180488548 (CFolderExtractImage_Create.c)
 * Callees:
 *     <none>
 */

int __fastcall CFolderThumbnail::QueryInterface(CFolderThumbnail *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1805B1AC0, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CRunnableTask::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
