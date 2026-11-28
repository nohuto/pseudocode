/*
 * XREFs of ??$Skip@G@MetadataReader@TraceLogging@@AEAAKG@Z @ 0x1800DDCE4
 * Callers:
 *     ??$ReadFields@UPropertyCounter@?CC@??TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1@Z@@MetadataReader@TraceLogging@@AEAAKAEAIAEAUField@01@QEAUFieldNode@01@AEAEAEAUPropertyCounter@?CC@??TeiFromPayload@01@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@5@Z@@Z @ 0x180046D70 (--$ReadFields@UPropertyCounter@-CC@--TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_E.c)
 *     ?ReadField@MetadataReader@TraceLogging@@AEAAKAEAUField@12@@Z @ 0x180070F80 (-ReadField@MetadataReader@TraceLogging@@AEAAKAEAUField@12@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TraceLogging::MetadataReader::Skip<unsigned short>(_QWORD *a1, unsigned __int16 a2)
{
  if ( a1[1] - *a1 < (__int64)a2 )
    return 1392LL;
  *a1 += a2;
  return 0LL;
}
