/*
 * XREFs of ??$ReadValue@G@MetadataReader@TraceLogging@@QEAAKAEAG@Z @ 0x180052864
 * Callers:
 *     ?ReadField@MetadataReader@TraceLogging@@AEAAKAEAUField@12@@Z @ 0x180052890 (-ReadField@MetadataReader@TraceLogging@@AEAAKAEAUField@12@@Z.c)
 *     TraceLogging::MetadataReader::ReadFields__TraceLogging::MetadataReader::TeiFromPayload_::_2_::PropertyCounter_ @ 0x1800529C0 (TraceLogging--MetadataReader--ReadFields__TraceLogging--MetadataReader--TeiFromPayload_--_2_--Pr.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TraceLogging::MetadataReader::ReadValue<unsigned short>(__int64 a1, _WORD *a2)
{
  if ( *(_QWORD *)(a1 + 8) - *(_QWORD *)a1 < 2uLL )
    return 1392LL;
  *a2 = **(_WORD **)a1;
  *(_QWORD *)a1 += 2LL;
  return 0LL;
}
