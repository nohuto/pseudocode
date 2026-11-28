/*
 * XREFs of WPP_SF__guid_LL @ 0x1802AACD4
 * Callers:
 *     ?_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z @ 0x1802A7544 (-_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF__guid_LL(TRACEHANDLE a1, __int64 a2, __int64 a3, __int64 a4, ...)
{
  __int64 v5; // [rsp+90h] [rbp+28h] BYREF
  va_list va; // [rsp+90h] [rbp+28h]
  va_list va1; // [rsp+98h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v5 = va_arg(va1, _QWORD);
  return TraceMessage(
           a1,
           0x2Bu,
           &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids,
           0x19u,
           a4,
           16LL,
           va,
           4LL,
           va1,
           4LL,
           0LL);
}
