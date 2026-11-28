/*
 * XREFs of ??1CIDLDropTarget@@MEAA@XZ @ 0x180466054
 * Callers:
 *     ??_GCUsersLibrariesDropTarget@@EEAAPEAXI@Z @ 0x18031D788 (--_GCUsersLibrariesDropTarget@@EEAAPEAXI@Z.c)
 *     ??_GCBitBucketDropTarget@@EEAAPEAXI@Z @ 0x180351BD0 (--_GCBitBucketDropTarget@@EEAAPEAXI@Z.c)
 *     ??_ECIDLDropTarget@@MEAAPEAXI@Z @ 0x18046609C (--_ECIDLDropTarget@@MEAAPEAXI@Z.c)
 *     ??_ECLibraryDropTarget@@EEAAPEAXI@Z @ 0x1804E04CC (--_ECLibraryDropTarget@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CIDLDropTarget::~CIDLDropTarget(CIDLDropTarget *this)
{
  *(_QWORD *)this = &CIDLDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CIDLDropTarget::`vftable'{for `CObjectWithSite'};
  CoTaskMemFree(*((LPVOID *)this + 5));
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CPropertyValue **)this + 2);
}
