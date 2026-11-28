/*
 * XREFs of ?QueryInterface@CFolderThumbnail@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803FC4C0
 * Callers:
 *     ?QueryInterface@CFolderThumbnail@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011C640 (-QueryInterface@CFolderThumbnail@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderThumbnail@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011C650 (-QueryInterface@CFolderThumbnail@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderThumbnail@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011C660 (-QueryInterface@CFolderThumbnail@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderThumbnail@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011C670 (-QueryInterface@CFolderThumbnail@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderThumbnail@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011C680 (-QueryInterface@CFolderThumbnail@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderThumbnail@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011C690 (-QueryInterface@CFolderThumbnail@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderThumbnail@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011C6A0 (-QueryInterface@CFolderThumbnail@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderThumbnail@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011C6B0 (-QueryInterface@CFolderThumbnail@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderThumbnail@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011C6C0 (-QueryInterface@CFolderThumbnail@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CFolderExtractImage_Create @ 0x1803FDD6C (CFolderExtractImage_Create.c)
 * Callees:
 *     <none>
 */

int __fastcall CFolderThumbnail::QueryInterface(CFolderThumbnail *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_18052D1E0, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CRunnableTask::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
