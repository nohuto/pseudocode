/*
 * XREFs of _IsGameManager::GetPathProcessNameFromProcessId_::_1_::dtor$1 @ 0x18013C0EA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall IsGameManager::GetPathProcessNameFromProcessId_::_1_::dtor_1(
        __int64 a1,
        wil::event_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > >,wil::err_exception_policy> *a2)
{
  Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(a2 + 4);
}
