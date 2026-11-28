/*
 * XREFs of ?IsTraceLoggingEvent@TraceLogging@@YAHPEBU_EVENT_RECORD@@@Z @ 0x18015563C
 * Callers:
 *     ?EtwEventCallback@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z @ 0x18015A134 (-EtwEventCallback@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TraceLogging::IsTraceLoggingEvent(TraceLogging *this, const struct _EVENT_RECORD *a2)
{
  unsigned __int16 v3; // r8
  unsigned __int16 v4; // dx

  if ( *((_BYTE *)this + 43) == 11 )
    return 1LL;
  v3 = *((_WORD *)this + 42);
  v4 = 0;
  if ( !v3 )
    return 0LL;
  while ( *(_WORD *)(*((_QWORD *)this + 11) + 16LL * v4 + 2) != 11 )
  {
    if ( ++v4 >= v3 )
      return 0LL;
  }
  return 1LL;
}
