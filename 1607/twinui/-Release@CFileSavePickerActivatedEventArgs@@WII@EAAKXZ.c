/*
 * XREFs of ?Release@CFileSavePickerActivatedEventArgs@@WII@EAAKXZ @ 0x1801E8180
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFileSavePickerActivatedEventArgs::Release(__int64 a1)
{
  return CFileOpenPickerActivatedEventArgs::Release((CFileOpenPickerActivatedEventArgs *)(a1 - 136));
}
