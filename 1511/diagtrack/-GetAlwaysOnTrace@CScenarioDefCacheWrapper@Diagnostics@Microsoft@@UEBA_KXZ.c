/*
 * XREFs of ?GetAlwaysOnTrace@CScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEBA_KXZ @ 0x1800CF860
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CScenarioDefCacheWrapper::GetAlwaysOnTrace(
        Microsoft::Diagnostics::CScenarioDefCacheWrapper *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 256LL))(*((_QWORD *)this + 1));
}
