/*
 * XREFs of ?GetMaxInFlightInstances@CScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEBAEXZ @ 0x1800DEE50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CScenarioDefCacheWrapper::GetMaxInFlightInstances(
        Microsoft::Diagnostics::CScenarioDefCacheWrapper *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 280LL))(*((_QWORD *)this + 1));
}
