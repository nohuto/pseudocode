/*
 * XREFs of ?Release@CFileSavePickerActivatedEventArgs@@WHA@EAAKXZ @ 0x1801E80F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFileSavePickerActivatedEventArgs::Release(__int64 a1)
{
  return CFileOpenPickerActivatedEventArgs::Release((CFileOpenPickerActivatedEventArgs *)(a1 - 112));
}
