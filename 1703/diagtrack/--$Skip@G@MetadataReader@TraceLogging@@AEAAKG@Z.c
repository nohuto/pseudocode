/*
 * XREFs of ??$Skip@G@MetadataReader@TraceLogging@@AEAAKG@Z @ 0x1801998C8
 * Callers:
 *     ?ReadField@MetadataReader@TraceLogging@@AEAAKAEAUField@12@@Z @ 0x180052890 (-ReadField@MetadataReader@TraceLogging@@AEAAKAEAUField@12@@Z.c)
 *     TraceLogging::MetadataReader::ReadFields__TraceLogging::MetadataReader::TeiFromPayload_::_2_::PropertyCounter_ @ 0x1800529C0 (TraceLogging--MetadataReader--ReadFields__TraceLogging--MetadataReader--TeiFromPayload_--_2_--Pr.c)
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
