/*
 * XREFs of ?Release@CFileOpenPickerActivatedEventArgs@@W7EAAKXZ @ 0x180134F10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFileOpenPickerActivatedEventArgs::Release(__int64 a1)
{
  return CFileOpenPickerActivatedEventArgs::Release((CFileSavePickerActivatedEventArgs *)(a1 - 8));
}
