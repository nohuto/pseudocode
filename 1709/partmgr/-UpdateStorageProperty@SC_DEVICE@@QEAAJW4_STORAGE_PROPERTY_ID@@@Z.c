/*
 * XREFs of ?UpdateStorageProperty@SC_DEVICE@@QEAAJW4_STORAGE_PROPERTY_ID@@@Z @ 0x1C0008D4C
 * Callers:
 *     ?Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SPACES_METADATA@@@Z @ 0x1C0008FF0 (-Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SPACES_METADATA@@@Z.c)
 * Callees:
 *     ?GetStorageProperty@SC_DEVICE@@QEAAJW4_STORAGE_PROPERTY_ID@@PEAPEAU_STORAGE_DESCRIPTOR_HEADER@@@Z @ 0x1C0008C40 (-GetStorageProperty@SC_DEVICE@@QEAAJW4_STORAGE_PROPERTY_ID@@PEAPEAU_STORAGE_DESCRIPTOR_HEADER@@@.c)
 *     _guard_dispatch_icall_nop @ 0x1C0009B80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SC_DEVICE::UpdateStorageProperty(SC_DEVICE *this, enum _STORAGE_PROPERTY_ID a2)
{
  int StorageProperty; // ebx
  struct _STORAGE_DESCRIPTOR_HEADER *v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0LL;
  StorageProperty = SC_DEVICE::GetStorageProperty(this, a2, &v5);
  if ( StorageProperty >= 0 )
    (*(void (__fastcall **)(SC_DEVICE *, __int64, struct _STORAGE_DESCRIPTOR_HEADER *))(*(_QWORD *)this + 48LL))(
      this,
      6LL,
      v5);
  return (unsigned int)StorageProperty;
}
