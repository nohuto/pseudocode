/*
 * XREFs of ??$ReadValue@E@MetadataReader@TraceLogging@@QEAAKAEAE@Z @ 0x180042E78
 * Callers:
 *     ?ReadTags@MetadataReader@TraceLogging@@AEAAKAEAI@Z @ 0x180042D34 (-ReadTags@MetadataReader@TraceLogging@@AEAAKAEAI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TraceLogging::MetadataReader::ReadValue<unsigned char>(_QWORD *a1, _BYTE *a2)
{
  if ( a1[1] == *a1 )
    return 1392LL;
  *a2 = *(_BYTE *)(*a1)++;
  return 0LL;
}
