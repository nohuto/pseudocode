/*
 * XREFs of WPP_SF_hD @ 0x1C012F44C
 * Callers:
 *     UdpTlProviderEndpoint @ 0x1C0006AF0 (UdpTlProviderEndpoint.c)
 *     UdpCreateEndpoint @ 0x1C012E3C4 (UdpCreateEndpoint.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_hD(__int64 a1, __int64 a2, __int64 a3, __int16 a4, ...)
{
  __int16 v5; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  v5 = a4;
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, __int16 *, __int64, __int64 *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_97b5f1439501caafcf721c786abe6735_Traceguids,
           16LL,
           &v5,
           2LL,
           (__int64 *)va,
           4LL,
           0LL);
}
