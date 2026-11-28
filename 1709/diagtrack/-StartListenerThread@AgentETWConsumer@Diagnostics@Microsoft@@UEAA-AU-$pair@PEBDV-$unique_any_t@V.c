/*
 * XREFs of ?StartListenerThread@AgentETWConsumer@Diagnostics@Microsoft@@UEAA?AU?$pair@PEBDV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@XZ @ 0x18012FA60
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180004D28 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::AgentETWConsumer::StartListenerThread(void **lpParameter, _QWORD *a2)
{
  HANDLE Thread; // rax
  _QWORD *result; // rax

  Thread = CreateThread(
             0LL,
             0xB000uLL,
             Microsoft::Diagnostics::AgentETWConsumer::StaticListenerThreadProc,
             lpParameter,
             0,
             0LL);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    lpParameter + 51,
    Thread);
  *a2 = word_1801BB94C;
  result = a2;
  a2[1] = -1LL;
  return result;
}
