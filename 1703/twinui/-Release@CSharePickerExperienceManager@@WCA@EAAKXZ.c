/*
 * XREFs of ?Release@CSharePickerExperienceManager@@WCA@EAAKXZ @ 0x180130600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CSharePickerExperienceManager::Release(__int64 a1)
{
  return CTargetFileRequest::Release((CTargetFileRequest *)(a1 - 32));
}
