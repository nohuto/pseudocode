/*
 * XREFs of WPP_SF__IPV6_qd @ 0x1C016D680
 * Callers:
 *     IppFindOrCreatePath @ 0x1C0081A20 (IppFindOrCreatePath.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF__IPV6_qd(__int64 a1, __int64 a2, __int64 a3, __int64 a4, ...)
{
  __int64 v5; // [rsp+90h] [rbp+28h] BYREF
  va_list va; // [rsp+90h] [rbp+28h]
  va_list va1; // [rsp+98h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v5 = va_arg(va1, _QWORD);
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, __int64, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_649715ef1ca5307c3f6f9a89e8b75722_Traceguids,
           20LL,
           a4,
           16LL,
           (__int64 *)va,
           8LL,
           va1,
           4LL,
           0LL);
}
