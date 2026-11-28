/*
 * XREFs of ?StaticRealTimeEtwEventCallback@CAgentETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x18015C8F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CAgentETWConsumer::StaticRealTimeEtwEventCallback(
        Microsoft::Diagnostics::CAgentETWConsumer **a1)
{
  Microsoft::Diagnostics::CAgentETWConsumer::EtwEventCallback(a1[13], (struct _EVENT_RECORD *)a1);
}
