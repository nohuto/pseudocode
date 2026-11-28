/*
 * XREFs of LibraryAddLocation @ 0x1804DFFE4
 * Callers:
 *     CommitLibraryChanges @ 0x1804DEE60 (CommitLibraryChanges.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     GetLocationCollectionFromItem @ 0x1804DF1EC (GetLocationCollectionFromItem.c)
 *     LibraryAddLocations @ 0x1804E0068 (LibraryAddLocations.c)
 */

__int64 __fastcall LibraryAddLocation(struct IShellItem *a1, __int64 a2, __int64 a3)
{
  int LocationCollectionFromItem; // esi
  __int64 v6; // [rsp+30h] [rbp-38h] BYREF

  LocationCollectionFromItem = GetLocationCollectionFromItem(a3, a2, &v6);
  if ( LocationCollectionFromItem >= 0 )
  {
    LocationCollectionFromItem = LibraryAddLocations(a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)LocationCollectionFromItem;
}
