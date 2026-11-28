/*
 * XREFs of PmReadPartitionAttributesMbr @ 0x1C0017DB8
 * Callers:
 *     PmGetPartitionAttributesMbr @ 0x1C00049DC (PmGetPartitionAttributesMbr.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00059A0 (__security_check_cookie.c)
 *     PmGetDriveGeometry @ 0x1C0018500 (PmGetDriveGeometry.c)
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
  struct _KEVENT Event; // [rsp+58h] [rbp-11h] BYREF
  int v15; // [rsp+70h] [rbp+7h] BYREF
  __int64 v16; // [rsp+74h] [rbp+Bh]
  __int64 v17; // [rsp+7Ch] [rbp+13h]
  SIZE_T NumberOfBytes; // [rsp+84h] [rbp+1Bh]

  v15 = 0;
  *a2 = 0LL;
  *a3 = 0;
  v16 = 0LL;
  v5 = *(_QWORD *)(a1 + 16);
  v17 = 0LL;
  LODWORD(NumberOfBytes) = 0;
  DriveGeometry = PmGetDriveGeometry(v5, &v15);
  if ( DriveGeometry >= 0 )
  {
    v8 = NumberOfBytes;
    Timeout.QuadPart = (unsigned int)(2 * NumberOfBytes);
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)NumberOfBytes, 0x54416D50u);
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
