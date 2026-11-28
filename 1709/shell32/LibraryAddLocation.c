/*
 * XREFs of LibraryAddLocation @ 0x180466580
 * Callers:
 *     CommitLibraryChanges @ 0x1804656C0 (CommitLibraryChanges.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     GetLocationCollectionFromItem @ 0x1804659FC (GetLocationCollectionFromItem.c)
 *     LibraryAddLocations @ 0x1804665F8 (LibraryAddLocations.c)
 */

__int64 __fastcall LibraryAddLocation(struct IShellItem *a1, __int64 a2, struct IShellItem *a3)
{
  int LocationCollectionFromItem; // ebx
  __int64 v6; // [rsp+30h] [rbp-38h] BYREF

  LocationCollectionFromItem = GetLocationCollectionFromItem(a3, a2, &v6);
  if ( LocationCollectionFromItem >= 0 )
  {
    LocationCollectionFromItem = LibraryAddLocations(a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)LocationCollectionFromItem;
}
