/*
 * XREFs of UQoSDeleteAllPolicies @ 0x1C0154830
 * Callers:
 *     UQoSCleanupClient @ 0x1C01547F0 (UQoSCleanupClient.c)
 * Callees:
 *     EQoSDeleteActiveStoreNetPolicy @ 0x1C00BDA44 (EQoSDeleteActiveStoreNetPolicy.c)
 *     WPP_SF_Z @ 0x1C01544E8 (WPP_SF_Z.c)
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
                                      48LL,
                                      &WPP_87260bb36826391f8a036dcf97b551a9_Traceguids,
                                      a1[7] + 40);
  }
  return result;
}
