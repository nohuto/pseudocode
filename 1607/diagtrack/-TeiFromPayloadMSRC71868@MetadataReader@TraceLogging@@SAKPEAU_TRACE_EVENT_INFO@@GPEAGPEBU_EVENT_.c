/*
 * XREFs of ?TeiFromPayloadMSRC71868@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1@Z @ 0x180143900
 * Callers:
 *     ?GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@@Z @ 0x180041F10 (-GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAUCEventInforma.c)
 * Callees:
 *     ?TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1@Z @ 0x1800422E0 (-TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@GPEAGPEBU_EVENT_RECORD@@1.c)
 *     ?TeiCheckRecurse@MetadataReader@TraceLogging@@CA_NAEBU_TRACE_EVENT_INFO@@I_N@Z @ 0x18014383C (-TeiCheckRecurse@MetadataReader@TraceLogging@@CA_NAEBU_TRACE_EVENT_INFO@@I_N@Z.c)
 */

__int64 __fastcall TraceLogging::MetadataReader::TeiFromPayloadMSRC71868(
        struct _TRACE_EVENT_INFO *a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        const struct _EVENT_RECORD *a4,
        unsigned __int16 *a5)
{
  unsigned int v6; // r10d
  __int64 v7; // r9
  bool i; // zf

  v6 = TraceLogging::MetadataReader::TeiFromPayload(a1, a2, a3, a4, a5);
  if ( !v6 )
  {
    v7 = 0LL;
    for ( i = a1->TopLevelPropertyCount == 0; !i; i = (_DWORD)v7 == a1->TopLevelPropertyCount )
    {
      if ( (a1->EventPropertyInfoArray[v7].Flags & 1) != 0 && !TraceLogging::MetadataReader::TeiCheckRecurse(a1, v7, 0) )
        return 13;
      v7 = (unsigned int)(v7 + 1);
    }
  }
  return v6;
}
