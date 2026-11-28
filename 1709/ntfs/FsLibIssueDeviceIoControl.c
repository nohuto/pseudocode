/*
 * XREFs of FsLibIssueDeviceIoControl @ 0x1C0227E20
 * Callers:
 *     FsLibGetAddressRangesForVolumeExtents @ 0x1C0056848 (FsLibGetAddressRangesForVolumeExtents.c)
 *     FsLibGetBadAddressRanges @ 0x1C0225A84 (FsLibGetBadAddressRanges.c)
 * Callees:
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     FsLibBuildNoCopyBufferedDeviceControlIrp @ 0x1C0227C88 (FsLibBuildNoCopyBufferedDeviceControlIrp.c)
 */

__int64 __fastcall FsLibIssueDeviceIoControl(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        void *Src,
        size_t Size,
        void *a8,
        unsigned int a9,
        _QWORD *a10)
{
  PIRP v10; // rdi
  __int64 v12; // rcx
  _QWORD *v13; // rsi
  __int64 v14; // rbx
  __int64 result; // rax
  int v16; // r15d
  __int64 v17; // rcx
  int v18; // eax
  unsigned int v19; // ebx
  _DWORD v20[12]; // [rsp+40h] [rbp-48h] BYREF
  PIRP Irp; // [rsp+98h] [rbp+10h] BYREF

  v10 = 0LL;
  v20[0] = 0;
  Irp = 0LL;
  memset(&v20[2], 0, 0x28uLL);
  v13 = a10;
  if ( a10 )
    *a10 = 0LL;
  v14 = (__int64)a8;
  if ( Src == a8 )
  {
    result = FsLibBuildNoCopyBufferedDeviceControlIrp(v12, a1, (__int64)Src, Size, a9, &Irp, (__int64)v20);
LABEL_7:
    v10 = Irp;
    goto LABEL_9;
  }
  v16 = a9;
  if ( (unsigned int)Size <= a9 )
  {
    memmove(a8, Src, (unsigned int)Size);
    result = FsLibBuildNoCopyBufferedDeviceControlIrp(v17, a1, v14, Size, v16, &Irp, (__int64)v20);
    goto LABEL_7;
  }
  result = 3221225474LL;
LABEL_9:
  if ( (int)result >= 0 )
  {
    v18 = IoSynchronousCallDriver(a1, v10);
    v19 = v18;
    if ( v13 && (v18 >= 0 || v18 == -2147483643 || v18 == -1073741789) )
      *v13 = *((_QWORD *)v10 + 7);
    IoFreeIrp(v10);
    return v19;
  }
  return result;
}
