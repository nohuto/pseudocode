/*
 * XREFs of ?AddRef@CFolderThumbnail@@WFI@EAAKXZ @ 0x180181220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFolderThumbnail::AddRef(__int64 a1)
{
  return COpenControlPanel::AddRef((COpenControlPanel *)(a1 - 88));
}
