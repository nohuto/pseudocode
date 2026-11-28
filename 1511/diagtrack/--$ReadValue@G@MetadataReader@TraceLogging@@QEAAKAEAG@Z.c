/*
 * XREFs of ??$ReadValue@G@MetadataReader@TraceLogging@@QEAAKAEAG@Z @ 0x1800DDCB8
 * Callers:
 *     ??$ReadFields@UPropertyCounter@?CC@??TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1@Z@@MetadataReader@TraceLogging@@AEAAKAEAIAEAUField@01@QEAUFieldNode@01@AEAEAEAUPropertyCounter@?CC@??TeiFromPayload@01@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@5@Z@@Z @ 0x180046D70 (--$ReadFields@UPropertyCounter@-CC@--TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_E.c)
 *     ?ReadField@MetadataReader@TraceLogging@@AEAAKAEAUField@12@@Z @ 0x180070F80 (-ReadField@MetadataReader@TraceLogging@@AEAAKAEAUField@12@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TraceLogging::MetadataReader::ReadValue<unsigned short>(__int64 a1, _WORD *a2)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 8) - *(_QWORD *)a1 < 2uLL )
    return 1392LL;
  *a2 = **(_WORD **)a1;
  result = 0LL;
  *(_QWORD *)a1 += 2LL;
  return result;
}
