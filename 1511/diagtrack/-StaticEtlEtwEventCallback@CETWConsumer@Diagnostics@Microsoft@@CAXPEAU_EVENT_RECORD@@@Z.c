/*
 * XREFs of ?StaticEtlEtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x180084B70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CETWConsumer::StaticEtlEtwEventCallback(RTL_SRWLOCK **a1)
{
  Microsoft::Diagnostics::CETWConsumer::EtwEventCallback(a1[13], (struct _EVENT_RECORD *)a1, 0);
}
