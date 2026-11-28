/*
 * XREFs of ?Release@CJumpViewExperienceManager@@WBA@EAAKXZ @ 0x1801DDB80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CJumpViewExperienceManager::Release(__int64 a1, volatile int *a2)
{
  return CFileUpdateRequest::Release(a1 - 16, a2);
}
