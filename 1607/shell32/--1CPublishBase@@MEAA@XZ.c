/*
 * XREFs of ??1CPublishBase@@MEAA@XZ @ 0x18048F498
 * Callers:
 *     ??1CPublishedItem@@EEAA@XZ @ 0x18048F4E0 (--1CPublishedItem@@EEAA@XZ.c)
 *     ??1CPublishedUsersFilesDescription@@UEAA@XZ @ 0x18048F584 (--1CPublishedUsersFilesDescription@@UEAA@XZ.c)
 *     ??_ECPublishBase@@MEAAPEAXI@Z @ 0x18048F770 (--_ECPublishBase@@MEAAPEAXI@Z.c)
 *     ??_ECPublishedMessage@@UEAAPEAXI@Z @ 0x18048F834 (--_ECPublishedMessage@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CPublishBase::~CPublishBase(CPublishBase *this)
{
  *(_QWORD *)this = &CPublishBase::`vftable'{for `IPropertyStoreFactory'};
  *((_QWORD *)this + 1) = &CPublishBase::`vftable'{for `IPersistStream'};
  *((_QWORD *)this + 2) = &CPublishBase::`vftable'{for `IPublishedDataPrivate'};
  LocalFree(*((HLOCAL *)this + 4));
  SafeRelease<IViewSettings>((__int64 *)this + 3);
}
