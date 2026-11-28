/*
 * XREFs of ?AddRef@CFolderThumbnail@@WEI@EAAKXZ @ 0x180176740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFolderThumbnail::AddRef(__int64 a1)
{
  return COpenControlPanel::AddRef((COpenControlPanel *)(a1 - 72));
}
