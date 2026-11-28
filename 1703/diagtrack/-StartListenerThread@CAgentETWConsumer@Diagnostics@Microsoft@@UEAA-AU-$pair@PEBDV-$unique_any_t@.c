/*
 * XREFs of ?StartListenerThread@CAgentETWConsumer@Diagnostics@Microsoft@@UEAA?AU?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@XZ @ 0x18015C7D0
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180059478 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??$make_pair@AEAY00$$CBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@YA?AU?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@0@AEAY00$$CBD$$QEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x18015964C (--$make_pair@AEAY00$$CBDV-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEA.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::CAgentETWConsumer::StartListenerThread(void **lpParameter, _QWORD *a2)
{
  HANDLE Thread; // rax
  __int64 v5; // rdx
  HANDLE hObject; // [rsp+40h] [rbp+8h] BYREF

  Thread = CreateThread(
             0LL,
             0xB000uLL,
             Microsoft::Diagnostics::CAgentETWConsumer::StaticListenerThreadProc,
             lpParameter,
             0,
             0LL);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    lpParameter + 11,
    Thread);
  hObject = (HANDLE)-1LL;
  std::make_pair<char const (&)[1],wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(
    a2,
    v5,
    &hObject);
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return a2;
}
