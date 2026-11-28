/*
 * XREFs of WPP_SF_d @ 0x1C0008500
 * Callers:
 *     PmIoctlReauctionDisk @ 0x1C00082E0 (PmIoctlReauctionDisk.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0005DA0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_d(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v5; // [rsp+68h] [rbp+20h] BYREF

  v5 = a4;
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, int *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_bcb73beec86932fe864e7210faa11b7a_Traceguids,
           12LL,
           &v5,
           4LL,
           0LL);
}
