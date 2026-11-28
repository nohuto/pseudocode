/*
 * XREFs of ?Release@CLauncherUIOptions@@W7EAAKXZ @ 0x1801E2530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherUIOptions::Release(__int64 a1, volatile int *a2)
{
  return CFileUpdateRequest::Release(a1 - 8, a2);
}
