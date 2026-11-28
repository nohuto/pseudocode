/*
 * XREFs of WPP_SF_D @ 0x1C0008FF4
 * Callers:
 *     PmPartitionDeviceControl @ 0x1C0002488 (PmPartitionDeviceControl.c)
 *     PmControlDeviceControl @ 0x1C0008820 (PmControlDeviceControl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0005DA0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_D(__int64 a1, unsigned __int16 a2, __int64 a3, int a4)
{
  int v5; // [rsp+68h] [rbp+20h] BYREF

  v5 = a4;
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, int *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_853e5132430a353f4736f887faf92063_Traceguids,
           a2,
           &v5,
           4LL,
           0LL);
}
