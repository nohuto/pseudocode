/*
 * XREFs of ?Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SPACES_METADATA@@@Z @ 0x1C0008FF0
 * Callers:
 *     PmCreateSpacesMetadata @ 0x1C00213FC (PmCreateSpacesMetadata.c)
 * Callees:
 *     ?Initialize@SC_DISK@@UEAAJXZ @ 0x1C0006370 (-Initialize@SC_DISK@@UEAAJXZ.c)
 *     ?UpdateStorageProperty@SC_DEVICE@@QEAAJW4_STORAGE_PROPERTY_ID@@@Z @ 0x1C0008D4C (-UpdateStorageProperty@SC_DEVICE@@QEAAJW4_STORAGE_PROPERTY_ID@@@Z.c)
 *     __security_check_cookie @ 0x1C00097F0 (__security_check_cookie.c)
 *     PmGetDriveGeometry @ 0x1C001E44C (PmGetDriveGeometry.c)
 */

__int64 __fastcall PM_DRIVE::Initialize(PM_DRIVE *this, struct _DEVICE_EXTENSION *a2, struct _DISK_SPACES_METADATA *a3)
{
  __int64 result; // rax
  enum _STORAGE_PROPERTY_ID v7; // edx
  __int128 v8; // xmm0
  _BYTE v9[24]; // [rsp+20h] [rbp-38h] BYREF

  *((_QWORD *)this + 55) = a2;
  memset(v9, 0, sizeof(v9));
  result = SC_DISK::Initialize(this);
  if ( (int)result >= 0 )
  {
    result = PmGetDriveGeometry(*((_QWORD *)a2 + 2), v9);
    if ( (int)result >= 0 )
    {
      result = SC_DEVICE::UpdateStorageProperty(this, v7);
      v8 = *(_OWORD *)((char *)a3 + 536);
      *((_QWORD *)this + 41) = 0LL;
      *((_QWORD *)this + 42) = 0LL;
      *(_OWORD *)((char *)this + 284) = v8;
      if ( (int)result < 0 )
        return 0LL;
    }
  }
  return result;
}
