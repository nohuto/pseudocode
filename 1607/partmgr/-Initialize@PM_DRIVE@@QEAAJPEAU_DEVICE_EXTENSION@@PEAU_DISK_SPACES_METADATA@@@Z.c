/*
 * XREFs of ?Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@PEAU_DISK_SPACES_METADATA@@@Z @ 0x1C001EE70
 * Callers:
 *     PmCreateSpacesMetadata @ 0x1C001F5F8 (PmCreateSpacesMetadata.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00059A0 (__security_check_cookie.c)
 *     PmGetDriveGeometry @ 0x1C0018500 (PmGetDriveGeometry.c)
 *     PmSendDeviceControl @ 0x1C0018684 (PmSendDeviceControl.c)
 */

__int64 __fastcall PM_DRIVE::Initialize(PM_DRIVE *this, struct _DEVICE_EXTENSION *a2, struct _DISK_SPACES_METADATA *a3)
{
  _DEVICE_OBJECT *v6; // rcx
  int DriveGeometry; // ecx
  __int64 v8; // rax
  __int128 v9; // xmm0
  __int64 v11; // [rsp+40h] [rbp-38h] BYREF
  int v12; // [rsp+48h] [rbp-30h] BYREF
  __int64 v13; // [rsp+4Ch] [rbp-2Ch]
  __int64 v14; // [rsp+54h] [rbp-24h]
  int v15; // [rsp+5Ch] [rbp-1Ch]

  v12 = 0;
  v11 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v6 = (_DEVICE_OBJECT *)*((_QWORD *)a2 + 2);
  v15 = 0;
  DriveGeometry = PmSendDeviceControl(v6, 0x7405Cu, 0LL, 0, &v11, 8u, 0);
  if ( DriveGeometry >= 0 )
  {
    DriveGeometry = PmGetDriveGeometry(*((_DEVICE_OBJECT **)a2 + 2), &v12);
    if ( DriveGeometry >= 0 )
    {
      v8 = v11;
      *((_QWORD *)this + 18) = a2;
      v9 = *(_OWORD *)((char *)a3 + 536);
      *((_QWORD *)this + 5) = 0LL;
      *((_QWORD *)this + 6) = 0LL;
      *((_QWORD *)this + 3) = v8;
      LODWORD(v8) = v15;
      *(_OWORD *)((char *)this + 8) = v9;
      *((_DWORD *)this + 8) = v8;
    }
  }
  return (unsigned int)DriveGeometry;
}
