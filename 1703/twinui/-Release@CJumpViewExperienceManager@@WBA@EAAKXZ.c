/*
 * XREFs of ?Release@CJumpViewExperienceManager@@WBA@EAAKXZ @ 0x1801302C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CJumpViewExperienceManager::Release(__int64 a1)
{
  return CFileUpdateRequest::Release((CFileUpdateRequest *)(a1 - 16));
}
