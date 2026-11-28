/*
 * XREFs of WPP_SF_D @ 0x1C00084F4
 * Callers:
 *     PmPartitionDeviceControl @ 0x1C00021C0 (PmPartitionDeviceControl.c)
 *     PmControlDeviceControl @ 0x1C00053F0 (PmControlDeviceControl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00058E0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_D(__int64 a1, unsigned __int16 a2, __int64 a3, int a4)
{
  int v5; // [rsp+68h] [rbp+20h] BYREF

  v5 = a4;
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, int *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_e3729845fc7fb781fb109c56e7eb30f0_Traceguids,
           a2,
           &v5,
           4LL,
           0LL);
}
