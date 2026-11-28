/*
 * XREFs of ?Release@CFileSavePickerActivatedEventArgs@@WJA@EAAKXZ @ 0x180134EF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFileSavePickerActivatedEventArgs::Release(__int64 a1)
{
  return CFileOpenPickerActivatedEventArgs::Release((CFileSavePickerActivatedEventArgs *)(a1 - 144));
}
