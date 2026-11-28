/*
 * XREFs of ?Initialize@Logging@@CAJXZ @ 0x18005A0C8
 * Callers:
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180059F04 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18005A018 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 Logging::Initialize(void)
{
  unsigned int v0; // ebx

  v0 = 0;
  RtlAcquireSRWLockExclusive(&Logging::lock);
  if ( !Logging::eventRegisteredHandle )
    v0 = EtwEventRegister(&StateManagerProviderId, 0LL, 0LL, &Logging::eventRegisteredHandle);
  RtlReleaseSRWLockExclusive(&Logging::lock);
  return v0;
}
