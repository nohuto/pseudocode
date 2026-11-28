/*
 * XREFs of ?GetMinTimeBetweenEscalationsMsByType@CScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEBAKW4ReservedStateOrdinal@@@Z @ 0x1800CFC20
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CScenarioDefCacheWrapper::GetMinTimeBetweenEscalationsMsByType(
        __int64 a1,
        __int64 a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 8) + 200LL))(*(_QWORD *)(a1 + 8), a2);
}
