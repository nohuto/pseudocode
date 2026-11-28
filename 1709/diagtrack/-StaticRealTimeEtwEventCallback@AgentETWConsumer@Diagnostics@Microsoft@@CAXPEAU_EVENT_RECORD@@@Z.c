/*
 * XREFs of ?StaticRealTimeEtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x18012FB50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::AgentETWConsumer::StaticRealTimeEtwEventCallback(
        Microsoft::Diagnostics::AgentETWConsumer **a1)
{
  Microsoft::Diagnostics::AgentETWConsumer::EtwEventCallback(a1[13], (struct _EVENT_RECORD *)a1);
}
