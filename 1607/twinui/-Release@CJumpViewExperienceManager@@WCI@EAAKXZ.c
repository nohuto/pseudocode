/*
 * XREFs of ?Release@CJumpViewExperienceManager@@WCI@EAAKXZ @ 0x1801E2550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CJumpViewExperienceManager::Release(__int64 a1, volatile int *a2)
{
  return CFileUpdateRequest::Release(a1 - 40, a2);
}
