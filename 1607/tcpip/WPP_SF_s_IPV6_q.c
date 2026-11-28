/*
 * XREFs of WPP_SF_s_IPV6_q @ 0x1C0145E68
 * Callers:
 *     WfpAleLogRemoteAddressValidation @ 0x1C0146460 (WfpAleLogRemoteAddressValidation.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_s_IPV6_q(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4, __int64 a5, ...)
{
  __int64 v5; // r8
  va_list va; // [rsp+98h] [rbp+30h] BYREF

  va_start(va, a5);
  v5 = -1LL;
  do
    ++v5;
  while ( aWfpalelogremot[v5] );
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, const char *, __int64, __int64, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_838699bfe225304859ed82c0a10c0077_Traceguids,
           a2,
           "WfpAleLogRemoteAddressValidation",
           v5 + 1,
           a5,
           16LL,
           va,
           8LL,
           0LL);
}
