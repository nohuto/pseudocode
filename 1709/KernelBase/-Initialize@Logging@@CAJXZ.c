/*
 * XREFs of ?Initialize@Logging@@CAJXZ @ 0x18007ABB8
 * Callers:
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x180039A5C (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180053BB8 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005349C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 Logging::Initialize(void)
{
  unsigned int v0; // ebx
  unsigned int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  RtlAcquireSRWLockExclusive(&Logging::lock);
  v0 = 0;
  if ( !Logging::eventRegisteredHandle )
  {
    v1 = EtwEventRegister(&StateManagerProviderId, 0LL, 0LL, &Logging::eventRegisteredHandle);
    if ( v1 )
      v0 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xE7,
             (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
             (const char *)v1);
  }
  RtlReleaseSRWLockExclusive(&Logging::lock);
  return v0;
}
