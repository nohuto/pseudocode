/*
 * XREFs of UdpCleanupAf @ 0x1C012F730
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_h @ 0x1C012F790 (WPP_SF_h.c)
 */

TraceLoggingHProvider *__fastcall UdpCleanupAf(__int64 a1)
{
  void *v2; // rcx
  TraceLoggingHProvider *result; // rax

  v2 = *(void **)(a1 + 128);
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    result = (TraceLoggingHProvider *)*((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (char)result < 0 )
      return (TraceLoggingHProvider *)WPP_SF_h(
                                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                                        10LL,
                                        &WPP_85e3e3154e1516c371536d16fe47c733_Traceguids,
                                        *(unsigned __int16 *)(a1 + 24));
  }
  return result;
}
