/*
 * XREFs of PciIoArbiter_ReinitializeArbiter @ 0x1C004D370
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C000A2E0 (__security_check_cookie.c)
 *     PciBridgeProcessStartResources @ 0x1C00326A0 (PciBridgeProcessStartResources.c)
 *     PciProgramIoArbiter @ 0x1C0033BF0 (PciProgramIoArbiter.c)
 */

__int64 __fastcall PciIoArbiter_ReinitializeArbiter(
        __int64 a1,
        unsigned int a2,
        unsigned __int64 a3,
        struct _RTL_RANGE_LIST *a4)
{
  __int64 v6; // rsi
  __int64 result; // rax
  _OWORD v8[8]; // [rsp+30h] [rbp-A8h] BYREF

  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 312) + 64LL);
  if ( !*(_QWORD *)(v6 + 96) )
    return 3221225485LL;
  result = PciBridgeProcessStartResources(a1, a3, a2, v8);
  if ( (int)result >= 0 )
  {
    RtlFreeRangeList(a4);
    result = PciProgramIoArbiter(v6, a1, (unsigned __int64)v8, 6u, a4);
    *(_QWORD *)(a1 + 304) = 2LL;
  }
  return result;
}
