/*
 * XREFs of ?GetId@CScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEBAAEBU_GUID@@XZ @ 0x1800DED30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

const struct _GUID *__fastcall Microsoft::Diagnostics::CScenarioDefCacheWrapper::GetId(
        Microsoft::Diagnostics::CScenarioDefCacheWrapper *this)
{
  return (const struct _GUID *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 32LL))(*((_QWORD *)this + 1));
}
