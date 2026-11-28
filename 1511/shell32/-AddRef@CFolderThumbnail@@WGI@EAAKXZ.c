/*
 * XREFs of ?AddRef@CFolderThumbnail@@WGI@EAAKXZ @ 0x180181240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFolderThumbnail::AddRef(__int64 a1)
{
  return COpenControlPanel::AddRef((COpenControlPanel *)(a1 - 104));
}
