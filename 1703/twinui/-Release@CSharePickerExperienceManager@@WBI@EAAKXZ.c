/*
 * XREFs of ?Release@CSharePickerExperienceManager@@WBI@EAAKXZ @ 0x1801305F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CSharePickerExperienceManager::Release(__int64 a1)
{
  return CTargetFileRequest::Release((CTargetFileRequest *)(a1 - 24));
}
