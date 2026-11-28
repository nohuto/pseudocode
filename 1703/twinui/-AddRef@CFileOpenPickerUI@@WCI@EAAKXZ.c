/*
 * XREFs of ?AddRef@CFileOpenPickerUI@@WCI@EAAKXZ @ 0x180134460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileOpenPickerUI::AddRef(__int64 a1)
{
  return CFileSavePickerUI::AddRef((CProximityShareOperation *)(a1 - 40));
}
