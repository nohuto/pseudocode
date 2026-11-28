/*
 * XREFs of ?StartListenerThread@CETWConsumer@Diagnostics@Microsoft@@UEAA?AV?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@3@XZ @ 0x180087320
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B8664 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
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
      (void *)0x597,
      (unsigned int)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\etwconsumer.cpp",
      v4);
    JUMPOUT(0x1800B68DCLL);
  }
  a2[1] = Thread;
  *a2 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  return a2;
}
