/*
 * XREFs of ?Release@CJumpViewExperienceManager@@WCA@EAAKXZ @ 0x1801302E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CJumpViewExperienceManager::Release(__int64 a1)
{
  return CFileUpdateRequest::Release((CFileUpdateRequest *)(a1 - 32));
}
