/*
 * XREFs of ?IncrementEscalationsByType@CScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEAAXW4ReservedStateOrdinal@@@Z @ 0x1800CFCF0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CScenarioDefCacheWrapper::IncrementEscalationsByType(__int64 a1, __int64 a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 8) + 128LL))(*(_QWORD *)(a1 + 8), a2);
}
