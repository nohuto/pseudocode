/*
 * XREFs of ?GetCategoryId@CScenarioDefCacheWrapper@Diagnostics@Microsoft@@UEBAGXZ @ 0x1800DEC10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CScenarioDefCacheWrapper::GetCategoryId(
        Microsoft::Diagnostics::CScenarioDefCacheWrapper *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 40LL))(*((_QWORD *)this + 1));
}
