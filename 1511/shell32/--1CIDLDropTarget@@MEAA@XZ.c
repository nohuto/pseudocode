/*
 * XREFs of ??1CIDLDropTarget@@MEAA@XZ @ 0x1801542B8
 * Callers:
 *     ??_ECIDLDropTarget@@MEAAPEAXI@Z @ 0x180154220 (--_ECIDLDropTarget@@MEAAPEAXI@Z.c)
 *     ??_GCUsersLibrariesDropTarget@@EEAAPEAXI@Z @ 0x1802D1A28 (--_GCUsersLibrariesDropTarget@@EEAAPEAXI@Z.c)
 *     ??_GCBitBucketDropTarget@@EEAAPEAXI@Z @ 0x1802E6C80 (--_GCBitBucketDropTarget@@EEAAPEAXI@Z.c)
 *     ??_ECLibraryDropTarget@@EEAAPEAXI@Z @ 0x1804DDAB4 (--_ECLibraryDropTarget@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CIDLDropTarget::~CIDLDropTarget(CIDLDropTarget *this)
{
  *(_QWORD *)this = &CIDLDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CIDLDropTarget::`vftable'{for `CObjectWithSite'};
  CoTaskMemFree(*((LPVOID *)this + 5));
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CRecycleBinManager **)this + 2);
}
