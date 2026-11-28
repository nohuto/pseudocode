/*
 * XREFs of ?AddRef@CFileOpenPickerUI@@WCI@EAAKXZ @ 0x180108FF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFileOpenPickerUI::AddRef(__int64 a1)
{
  return CFileSavePickerUI::AddRef((CProximityShareOperation *)(a1 - 40));
}
