/*
 * XREFs of WPP_SF_q_SOCKADDR_d @ 0x1C012F514
 * Callers:
 *     UdpBindEndpointRequestInspectComplete @ 0x1C0024460 (UdpBindEndpointRequestInspectComplete.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_q_SOCKADDR_d(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  __int64 v4; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+20h]
  __int64 v6; // [rsp+A0h] [rbp+28h]
  va_list va1; // [rsp+A8h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v4 = va_arg(va1, _QWORD);
  v6 = va_arg(va1, _QWORD);
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, __int64 *, __int64, __int64, __int64, _QWORD, _QWORD, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_97b5f1439501caafcf721c786abe6735_Traceguids,
           a2,
           (__int64 *)va,
           8LL,
           v6 + 8,
           2LL,
           *(_QWORD *)v6,
           *(unsigned __int16 *)(v6 + 8),
           va1,
           4LL,
           0LL);
}
