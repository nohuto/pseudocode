/*
 * XREFs of ?DisableProvider@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@@Z @ 0x18012D3E0
 * Callers:
 *     <none>
 * Callees:
 *     ?StopConsumingGuid@EtwSession@Diagnostics@Microsoft@@QEBAXAEBU_GUID@@_N@Z @ 0x1801374D0 (-StopConsumingGuid@EtwSession@Diagnostics@Microsoft@@QEBAXAEBU_GUID@@_N@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AgentETWConsumer::DisableProvider(
        Microsoft::Diagnostics::AgentETWConsumer *this,
        const struct _GUID *a2)
{
  Microsoft::Diagnostics::EtwSession::StopConsumingGuid(
    (Microsoft::Diagnostics::AgentETWConsumer *)((char *)this + 280),
    a2,
    0);
}
