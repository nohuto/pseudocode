/*
 * XREFs of WPP_SF_qDxx @ 0x1C005093C
 * Callers:
 *     NtfsPostVcbIsCorrupt @ 0x1C0050638 (NtfsPostVcbIsCorrupt.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qDxx(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_514c972aff2235895db6cb996d8c5253_Traceguids);
}
