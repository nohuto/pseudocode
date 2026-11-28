/*
 * XREFs of ??$make_pair@AEAPEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@YA?AU?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@0@AEAPEBD$$QEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x18000DD34
 * Callers:
 *     ?AddPermanentThread@CUtcWatchdog@Diagnostics@Microsoft@@QEAAXPEBDPEAX@Z @ 0x18000D680 (-AddPermanentThread@CUtcWatchdog@Diagnostics@Microsoft@@QEAAXPEBDPEAX@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::make_pair<char const * &,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *result; // rax

  *a1 = *a2;
  a1[1] = *a3;
  result = a1;
  *a3 = 0LL;
  return result;
}
