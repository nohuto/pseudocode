/*
 * XREFs of RemovePackageStatusForUser @ 0x1800CCB70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall RemovePackageStatusForUser(__int64 a1, _WORD *a2)
{
  return UpdatePackageStatusForUser(a1, a2, 0x1CA0u, 0LL);
}
