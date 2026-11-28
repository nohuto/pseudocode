/*
 * XREFs of ReservedForLocalUse::PackageListEntry::PopPackageEntry @ 0x1800D07F8
 * Callers:
 *     ReservedForLocalUse::PackageListEntry::ClearPackageList @ 0x18007756C (ReservedForLocalUse--PackageListEntry--ClearPackageList.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ReservedForLocalUse::PackageListEntry::PopPackageEntry(_QWORD **a1)
{
  _QWORD *v1; // rdx

  v1 = *a1;
  if ( *a1 )
    *a1 = (_QWORD *)*v1;
  return (unsigned __int64)(v1 - 1) & -(__int64)(v1 != 0LL);
}
