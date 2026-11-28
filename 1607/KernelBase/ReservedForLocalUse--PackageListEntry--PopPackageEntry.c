/*
 * XREFs of ReservedForLocalUse::PackageListEntry::PopPackageEntry @ 0x1800BE230
 * Callers:
 *     ReservedForLocalUse::PackageListEntry::ClearPackageList @ 0x1800742A4 (ReservedForLocalUse--PackageListEntry--ClearPackageList.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall ReservedForLocalUse::PackageListEntry::PopPackageEntry(_QWORD **a1)
{
  _QWORD *v1; // rdx
  _QWORD *result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = (_QWORD *)*v1;
    return v1 - 1;
  }
  return result;
}
