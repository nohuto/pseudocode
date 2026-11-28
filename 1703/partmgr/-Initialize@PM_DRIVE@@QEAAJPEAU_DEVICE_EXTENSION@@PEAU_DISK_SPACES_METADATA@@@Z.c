/*
 * XREFs of ?Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SPACES_METADATA@@@Z @ 0x1C001F46C
 * Callers:
 *     PmCreateSpacesMetadata @ 0x1C001E88C (PmCreateSpacesMetadata.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0008050 (__security_check_cookie.c)
 *     PmGetDriveGeometry @ 0x1C001C480 (PmGetDriveGeometry.c)
 *     PmSendDeviceControl @ 0x1C001C5E8 (PmSendDeviceControl.c)
 */

__int64 __fastcall PM_DRIVE::Initialize(PM_DRIVE *this, struct _DEVICE_EXTENSION *a2, struct _DISK_SPACES_METADATA *a3)
{
  _DEVICE_OBJECT *v6; // rcx
  int DriveGeometry; // ecx
  __int64 v8; // rax
  __int128 v9; // xmm0
  __int64 v11; // [rsp+40h] [rbp-38h] BYREF
  _QWORD v12[2]; // [rsp+48h] [rbp-30h] BYREF
  __int64 v13; // [rsp+58h] [rbp-20h]

  v12[0] = 0LL;
  v12[1] = 0LL;
  v6 = (_DEVICE_OBJECT *)*((_QWORD *)a2 + 2);
  v13 = 0LL;
  v11 = 0LL;
  DriveGeometry = PmSendDeviceControl(v6, 0x7405Cu, 0LL, 0, &v11, 8u, 0);
  if ( DriveGeometry >= 0 )
  {
    DriveGeometry = PmGetDriveGeometry(*((_DEVICE_OBJECT **)a2 + 2), v12);
    if ( DriveGeometry >= 0 )
    {
      v8 = v11;
      *((_QWORD *)this + 24) = a2;
      v9 = *(_OWORD *)((char *)a3 + 536);
      *((_QWORD *)this + 9) = 0LL;
      *((_QWORD *)this + 10) = 0LL;
      *((_QWORD *)this + 7) = v8;
      LODWORD(v8) = HIDWORD(v13);
      *(_OWORD *)((char *)this + 12) = v9;
      *((_DWORD *)this + 16) = v8;
    }
  }
  return (unsigned int)DriveGeometry;
}
