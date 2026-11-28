/*
 * XREFs of ?AddRef@CFolderThumbnail@@WFA@EAAKXZ @ 0x180181210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFolderThumbnail::AddRef(__int64 a1)
{
  return COpenControlPanel::AddRef((COpenControlPanel *)(a1 - 80));
}
