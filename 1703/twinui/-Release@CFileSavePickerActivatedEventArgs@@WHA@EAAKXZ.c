/*
 * XREFs of ?Release@CFileSavePickerActivatedEventArgs@@WHA@EAAKXZ @ 0x180134ED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFileSavePickerActivatedEventArgs::Release(__int64 a1)
{
  return CFileOpenPickerActivatedEventArgs::Release((CFileSavePickerActivatedEventArgs *)(a1 - 112));
}
