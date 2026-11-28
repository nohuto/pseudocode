/*
 * XREFs of ?StartListenerThread@CETWConsumer@Diagnostics@Microsoft@@UEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@XZ @ 0x180027500
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005283C (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::CETWConsumer::StartListenerThread(LPVOID lpParameter, _QWORD *a2)
{
  HANDLE Thread; // rax
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  Thread = CreateThread(
             0LL,
             0xB000uLL,
             Microsoft::Diagnostics::CETWConsumer::StaticListenerThreadProc,
             lpParameter,
             0,
             0LL);
  if ( !Thread )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x6BD,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      v4);
    JUMPOUT(0x18006CA7ELL);
  }
  *a2 = Thread;
  return a2;
}
