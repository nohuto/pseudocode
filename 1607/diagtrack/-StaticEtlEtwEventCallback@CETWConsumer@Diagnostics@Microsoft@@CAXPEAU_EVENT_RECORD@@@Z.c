/*
 * XREFs of ?StaticEtlEtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x1800FE4C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CETWConsumer::StaticEtlEtwEventCallback(
        Microsoft::Diagnostics::CETWConsumer **a1)
{
  Microsoft::Diagnostics::CETWConsumer::EtwEventCallback(a1[13], (struct _EVENT_RECORD *)a1, 0);
}
