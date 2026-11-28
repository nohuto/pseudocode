/*
 * XREFs of PmReadPartitionAttributesMbr @ 0x1C0019B70
 * Callers:
 *     PmGetPartitionAttributesMbr @ 0x1C0004110 (PmGetPartitionAttributesMbr.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0008050 (__security_check_cookie.c)
 *     PmGetDriveGeometry @ 0x1C001C480 (PmGetDriveGeometry.c)
 */

__int64 __fastcall PmReadPartitionAttributesMbr(__int64 a1, _QWORD *a2, ULONG *a3)
{
  __int64 v5; // rcx
  NTSTATUS DriveGeometry; // ebx
  ULONG v8; // esi
  PVOID PoolWithTag; // rdi
  PIRP v10; // rax
  LARGE_INTEGER Timeout; // [rsp+40h] [rbp-29h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+48h] [rbp-21h] BYREF
  _KEVENT Event; // [rsp+58h] [rbp-11h] BYREF
  _QWORD v15[2]; // [rsp+70h] [rbp+7h] BYREF
  SIZE_T NumberOfBytes; // [rsp+80h] [rbp+17h]

  *a2 = 0LL;
  *a3 = 0;
  v5 = *(_QWORD *)(a1 + 16);
  v15[0] = 0LL;
  v15[1] = 0LL;
  NumberOfBytes = 0LL;
  DriveGeometry = PmGetDriveGeometry(v5, v15);
  if ( DriveGeometry >= 0 )
  {
    v8 = HIDWORD(NumberOfBytes);
    Timeout.QuadPart = (unsigned int)(2 * HIDWORD(NumberOfBytes));
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, HIDWORD(NumberOfBytes), 0x54416D50u);
    if ( PoolWithTag )
    {
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v10 = IoBuildSynchronousFsdRequest(
              3u,
              *(PDEVICE_OBJECT *)(a1 + 16),
              PoolWithTag,
              v8,
              &Timeout,
              &Event,
              &IoStatusBlock);
      if ( v10 )
      {
        *(_BYTE *)(*((_QWORD *)v10 + 23) - 70LL) |= 2u;
        DriveGeometry = IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 16), v10);
        if ( DriveGeometry == 259 )
        {
          KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
          DriveGeometry = IoStatusBlock.Status;
        }
        if ( DriveGeometry >= 0 )
        {
          *a2 = PoolWithTag;
          PoolWithTag = 0LL;
          *a3 = v8;
        }
      }
      else
      {
        DriveGeometry = -1073741670;
      }
      if ( PoolWithTag )
        ExFreePoolWithTag(PoolWithTag, 0);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)DriveGeometry;
}
