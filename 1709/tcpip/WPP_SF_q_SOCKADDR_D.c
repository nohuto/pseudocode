/*
 * XREFs of WPP_SF_q_SOCKADDR_D @ 0x1C013E934
 * Callers:
 *     RawReceiveDatagrams @ 0x1C007C470 (RawReceiveDatagrams.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_q_SOCKADDR_D(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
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
           &WPP_dcf6e929eecd3a4d359e8dae87e52f48_Traceguids,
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
