/*
 * XREFs of ?ReadTags@MetadataReader@TraceLogging@@AEAAKAEAI@Z @ 0x1800DE8CC
 * Callers:
 *     ??$ReadFields@UPropertyCounter@?CC@??TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1@Z@@MetadataReader@TraceLogging@@AEAAKAEAIAEAUField@01@QEAUFieldNode@01@AEAEAEAUPropertyCounter@?CC@??TeiFromPayload@01@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@5@Z@@Z @ 0x180046D70 (--$ReadFields@UPropertyCounter@-CC@--TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_E.c)
 *     ?ReadField@MetadataReader@TraceLogging@@AEAAKAEAUField@12@@Z @ 0x180070F80 (-ReadField@MetadataReader@TraceLogging@@AEAAKAEAUField@12@@Z.c)
 * Callees:
 *     ??$ReadValue@E@MetadataReader@TraceLogging@@QEAAKAEAE@Z @ 0x1800DDC90 (--$ReadValue@E@MetadataReader@TraceLogging@@QEAAKAEAE@Z.c)
 */

__int64 __fastcall TraceLogging::MetadataReader::ReadTags(TraceLogging::MetadataReader *this, unsigned int *a2)
{
  TraceLogging::MetadataReader *v2; // r11
  unsigned int v3; // r9d
  _DWORD *v4; // r10
  char v6; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  v2 = this;
  while ( !(unsigned int)TraceLogging::MetadataReader::ReadValue<unsigned char>((__int64)v2, &v6) )
  {
    if ( v3 <= 0x15 )
      *v4 |= (v6 & 0x7F) << (21 - v3);
    if ( v6 >= 0 )
      return 0LL;
  }
  return 1392LL;
}
