/*
 * XREFs of ?TeiCheckRecurse@MetadataReader@TraceLogging@@CA_NAEBU_TRACE_EVENT_INFO@@I_N@Z @ 0x18014383C
 * Callers:
 *     ?TeiCheckRecurse@MetadataReader@TraceLogging@@CA_NAEBU_TRACE_EVENT_INFO@@I_N@Z @ 0x18014383C (-TeiCheckRecurse@MetadataReader@TraceLogging@@CA_NAEBU_TRACE_EVENT_INFO@@I_N@Z.c)
 *     ?TeiFromPayloadMSRC71868@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1@Z @ 0x180143900 (-TeiFromPayloadMSRC71868@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_.c)
 * Callees:
 *     ?TeiCheckRecurse@MetadataReader@TraceLogging@@CA_NAEBU_TRACE_EVENT_INFO@@I_N@Z @ 0x18014383C (-TeiCheckRecurse@MetadataReader@TraceLogging@@CA_NAEBU_TRACE_EVENT_INFO@@I_N@Z.c)
 */

bool __fastcall TraceLogging::MetadataReader::TeiCheckRecurse(const struct _TRACE_EVENT_INFO *a1, int a2, char a3)
{
  PROPERTY_FLAGS Flags; // eax
  bool v5; // al
  unsigned int InType; // esi
  unsigned int v7; // ebp
  char v9; // [rsp+38h] [rbp+10h]

  Flags = a1->EventPropertyInfoArray[a2].Flags;
  if ( (Flags & 1) != 0 )
  {
    if ( !a3 && a1->EventPropertyInfoArray[a2].count == 1 && (Flags & 0x24) == 0 )
    {
      v5 = 0;
      v9 = 0;
      goto LABEL_6;
    }
    v5 = 1;
    v9 = 1;
    if ( a1->EventPropertyInfoArray[a2].nonStructType.OutType )
    {
LABEL_6:
      InType = a1->EventPropertyInfoArray[a2].nonStructType.InType;
      v7 = InType + a1->EventPropertyInfoArray[a2].nonStructType.OutType;
      while ( InType != v7 )
      {
        if ( !TraceLogging::MetadataReader::TeiCheckRecurse(a1, InType, v5) )
          return 0;
        v5 = v9;
        ++InType;
      }
      return 1;
    }
    return 0;
  }
  return !a3
      || a1->EventPropertyInfoArray[a2].nonStructType.InType
      && (a1->EventPropertyInfoArray[a2].count || (Flags & 4) != 0);
}
