/*
 * XREFs of PsmIsDynamicKey @ 0x1800746A0
 * Callers:
 *     PsmIsChildKey @ 0x180005610 (PsmIsChildKey.c)
 * Callees:
 *     <none>
 */

bool __fastcall PsmIsDynamicKey(const wchar_t *a1)
{
  return wcschr(a1, 0x23u) != 0LL;
}
