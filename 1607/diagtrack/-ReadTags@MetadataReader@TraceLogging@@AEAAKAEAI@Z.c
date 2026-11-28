/*
 * XREFs of ?ReadTags@MetadataReader@TraceLogging@@AEAAKAEAI@Z @ 0x180042D34
 * Callers:
 *     ?ReadField@MetadataReader@TraceLogging@@AEAAKAEAUField@12@@Z @ 0x180042D90 (-ReadField@MetadataReader@TraceLogging@@AEAAKAEAUField@12@@Z.c)
 *     ??$ReadFields@UPropertyCounter@?1??TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1@Z@@MetadataReader@TraceLogging@@AEAAKAEAIAEAUField@01@QEAUFieldNode@01@AEAEAEAUPropertyCounter@?1??TeiFromPayload@01@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@5@Z@@Z @ 0x180042EA0 (--$ReadFields@UPropertyCounter@-1--TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVE.c)
 * Callees:
 *     ??$ReadValue@E@MetadataReader@TraceLogging@@QEAAKAEAE@Z @ 0x180042E78 (--$ReadValue@E@MetadataReader@TraceLogging@@QEAAKAEAE@Z.c)
 */

__int64 __fastcall TraceLogging::MetadataReader::ReadTags(
        TraceLogging::MetadataReader *this,
        unsigned int *a2,
        __int64 a3)
{
  __int64 v3; // r9
  TraceLogging::MetadataReader *v4; // r11
  _DWORD *v5; // r10
  char v7; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  v3 = 0LL;
  v4 = this;
  while ( !(unsigned int)TraceLogging::MetadataReader::ReadValue<unsigned char>(v4, &v7, a3, v3) )
  {
    if ( (unsigned int)v3 <= 0x15 )
    {
      *v5 |= (v7 & 0x7F) << (21 - v3);
      v3 = (unsigned int)(v3 + 7);
    }
    if ( v7 >= 0 )
      return 0LL;
  }
  return 1392LL;
}
