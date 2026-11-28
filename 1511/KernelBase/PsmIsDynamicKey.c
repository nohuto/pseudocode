/*
 * XREFs of PsmIsDynamicKey @ 0x180042D60
 * Callers:
 *     PsmIsChildKey @ 0x180042D00 (PsmIsChildKey.c)
 * Callees:
 *     <none>
 */

bool __fastcall PsmIsDynamicKey(const wchar_t *a1)
{
  return wcschr(a1, 0x23u) != 0LL;
}
