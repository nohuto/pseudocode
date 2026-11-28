/*
 * XREFs of FsLibBuildNoCopyBufferedDeviceControlIrp @ 0x1C020C350
 * Callers:
 *     FsLibIssueDeviceIoControl @ 0x1C020C4E4 (FsLibIssueDeviceIoControl.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 */

__int64 __fastcall FsLibBuildNoCopyBufferedDeviceControlIrp(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        PIRP *a6,
        __int64 a7)
{
  PIRP Irp; // rbx
  __int64 v12; // rdi
  struct _IO_PRIORITY_INFO PriorityInfo; // [rsp+20h] [rbp-48h] BYREF

  PriorityInfo.Size = 0;
  *(_QWORD *)&PriorityInfo.ThreadPriority = 0LL;
  Irp = *a6;
  PriorityInfo.IoPriority = IoPriorityVeryLow;
  if ( Irp )
  {
    if ( !a7 )
      return 3221225485LL;
  }
  else
  {
    Irp = IoAllocateIrp(*(_BYTE *)(a2 + 76), 0);
    if ( !Irp )
      return 3221225626LL;
  }
  v12 = *((_QWORD *)Irp + 23);
  *(_BYTE *)(v12 - 72) = 14;
  *(_DWORD *)(v12 - 64) = a5;
  *(_DWORD *)(v12 - 56) = a4;
  *(_DWORD *)(v12 - 48) = 2987012;
  if ( *a6 )
  {
    *(_DWORD *)a7 = *((_DWORD *)Irp + 4);
    *(_QWORD *)(a7 + 8) = *((_QWORD *)Irp + 3);
    *(_QWORD *)(a7 + 16) = *((_QWORD *)Irp + 14);
    *(_QWORD *)(a7 + 24) = *((_QWORD *)Irp + 1);
    *(_QWORD *)(a7 + 32) = *((_QWORD *)Irp + 19);
    *(_DWORD *)(a7 + 40) = IoGetIoPriorityHint(Irp);
  }
  *((_DWORD *)Irp + 4) = 0;
  *((_QWORD *)Irp + 14) = 0LL;
  *((_QWORD *)Irp + 1) = 0LL;
  if ( a4 || a5 )
  {
    *((_QWORD *)Irp + 3) = a3;
    *((_DWORD *)Irp + 4) = 0;
  }
  else
  {
    *((_QWORD *)Irp + 3) = 0LL;
  }
  *((_QWORD *)Irp + 19) = KeGetCurrentThread();
  PriorityInfo.Size = 16;
  *(_QWORD *)&PriorityInfo.ThreadPriority = 0xFFFFLL;
  PriorityInfo.IoPriority = IoPriorityNormal;
  if ( IoRetrievePriorityInfo(Irp, 0LL, *((PETHREAD *)Irp + 19), &PriorityInfo) >= 0 )
    IoSetIoPriorityHint(Irp, PriorityInfo.IoPriority);
  *(_QWORD *)(v12 - 32) = a2;
  if ( !*a6 )
    *a6 = Irp;
  return 0LL;
}
