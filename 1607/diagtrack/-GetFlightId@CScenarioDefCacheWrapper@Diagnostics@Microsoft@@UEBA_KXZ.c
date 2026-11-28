/*
 * XREFs of ?GetFlightId@CScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEBA_KXZ @ 0x1800DED10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CScenarioDefCacheWrapper::GetFlightId(
        Microsoft::Diagnostics::CScenarioDefCacheWrapper *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 80LL))(*((_QWORD *)this + 1));
}
