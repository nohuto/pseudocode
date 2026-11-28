/*
 * XREFs of ??$make_pair@AEBQEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@YA?AU?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@0@AEBQEBD$$QEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x18007731C
 * Callers:
 *     ?StartListenerThread@CETWConsumer@Diagnostics@Microsoft@@UEAA?AU?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@XZ @ 0x180041740 (-StartListenerThread@CETWConsumer@Diagnostics@Microsoft@@UEAA-AU-$pair@PEBDV-$unique_any_t@V-$un.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::make_pair<char const * const &,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  _QWORD *result; // rax

  *a1 = "EtwConsumer";
  a1[1] = *a3;
  result = a1;
  *a3 = 0LL;
  return result;
}
