/*
 * XREFs of RawCleanupAf @ 0x1C0138990
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_h @ 0x1C01389E8 (WPP_SF_h.c)
 */

TraceLoggingHProvider *__fastcall RawCleanupAf(__int64 a1, __int64 a2, __int64 a3)
{
  void *v4; // rcx
  TraceLoggingHProvider *result; // rax

  v4 = *(void **)(a1 + 128);
  if ( v4 )
    ExFreePoolWithTag(v4, 0);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    result = (TraceLoggingHProvider *)*((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (char)result < 0 )
      return (TraceLoggingHProvider *)WPP_SF_h(
                                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                                        10LL,
                                        a3,
                                        *(unsigned __int16 *)(a1 + 24));
  }
  return result;
}
