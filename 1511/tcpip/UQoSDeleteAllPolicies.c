/*
 * XREFs of UQoSDeleteAllPolicies @ 0x1C014A7E0
 * Callers:
 *     UQoSCleanupClient @ 0x1C014A7A0 (UQoSCleanupClient.c)
 * Callees:
 *     EQoSDeleteActiveStoreNetPolicy @ 0x1C00B6304 (EQoSDeleteActiveStoreNetPolicy.c)
 *     WPP_SF_Z @ 0x1C014A484 (WPP_SF_Z.c)
 */

TraceLoggingHProvider *__fastcall UQoSDeleteAllPolicies(__int64 *a1)
{
  TraceLoggingHProvider *result; // rax

  EQoSDeleteActiveStoreNetPolicy(a1[7], 2, a1);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    return (TraceLoggingHProvider *)WPP_SF_Z(
                                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                                      0x30u,
                                      (__int64)&WPP_479da1d257a45c5360094aa2cde47eb0_Traceguids,
                                      (__int64 *)(a1[7] + 40));
  }
  return result;
}
