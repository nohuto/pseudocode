/*
 * XREFs of FsLibIssueDeviceIoControl @ 0x1C0217FB4
 * Callers:
 *     FsLibGetAddressRangesForVolumeExtents @ 0x1C00531B0 (FsLibGetAddressRangesForVolumeExtents.c)
 * Callees:
 *     memset @ 0x1C002A640 (memset.c)
 *     FsLibBuildNoCopyBufferedDeviceControlIrp @ 0x1C0217E1C (FsLibBuildNoCopyBufferedDeviceControlIrp.c)
 */

__int64 __fastcall FsLibIssueDeviceIoControl(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int a7,
        __int64 a8,
        int a9,
        _QWORD *a10)
{
  PIRP v10; // rdi
  __int64 v12; // rcx
  __int64 result; // rax
  int v14; // eax
  unsigned int v15; // ebx
  _DWORD v16[14]; // [rsp+40h] [rbp-38h] BYREF
  PIRP Irp; // [rsp+88h] [rbp+10h] BYREF

  v10 = 0LL;
  v16[0] = 0;
  Irp = 0LL;
  memset(&v16[2], 0, 0x28uLL);
  if ( a6 == a8 )
  {
    result = FsLibBuildNoCopyBufferedDeviceControlIrp(v12, a1, a6, a7, a9, &Irp, (__int64)v16);
    v10 = Irp;
  }
  else
  {
    result = 3221225474LL;
  }
  if ( (int)result >= 0 )
  {
    v14 = IoSynchronousCallDriver(a1, v10);
    v15 = v14;
    if ( a10 && (v14 >= 0 || v14 == -2147483643 || v14 == -1073741789) )
      *a10 = *((_QWORD *)v10 + 7);
    IoFreeIrp(v10);
    return v15;
  }
  return result;
}
