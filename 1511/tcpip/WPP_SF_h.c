/*
 * XREFs of WPP_SF_h @ 0x1C012F790
 * Callers:
 *     RawInitializeAf @ 0x1C00ABF80 (RawInitializeAf.c)
 *     UdpInitializeAf @ 0x1C00AC010 (UdpInitializeAf.c)
 *     UdpCleanupAf @ 0x1C012F730 (UdpCleanupAf.c)
 *     RawCleanupAf @ 0x1C0130910 (RawCleanupAf.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_h(__int64 a1, unsigned __int16 a2, __int64 a3, __int16 a4)
{
  __int16 v5; // [rsp+68h] [rbp+20h] BYREF

  v5 = a4;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int16 *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           &v5,
           2LL,
           0LL);
}
