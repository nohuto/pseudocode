/*
 * XREFs of Wow64DetectMachineTypeInternal @ 0x18000D0B8
 * Callers:
 *     GetSystemWow64DirectoryW @ 0x18000CA80 (GetSystemWow64DirectoryW.c)
 *     Wow64DetectMachineTypeInternal @ 0x18000D0B8 (Wow64DetectMachineTypeInternal.c)
 *     Wow64SetThreadDefaultGuestMachine @ 0x18000D120 (Wow64SetThreadDefaultGuestMachine.c)
 *     ConstructKernelKeyPath @ 0x1800402E0 (ConstructKernelKeyPath.c)
 *     GetSystemWow64DirectoryA @ 0x1800E7EB0 (GetSystemWow64DirectoryA.c)
 * Callees:
 *     Wow64DetermineEnvironment @ 0x18000D178 (Wow64DetermineEnvironment.c)
 */

__int64 Wow64DetectMachineTypeInternal()
{
  unsigned __int16 WOW32Reserved; // cx

  do
  {
    Wow64DetermineEnvironment();
    if ( CachedWow64ProcessEnvironment != 2 )
    {
      if ( CachedWow64ProcessEnvironment == 1 )
        return 332LL;
      if ( (unsigned int)(CachedWow64ProcessEnvironment - 3) > 1 )
        return 0LL;
      return (unsigned __int16)CachedMachine;
    }
    Wow64DetermineEnvironment();
  }
  while ( CachedWow64ProcessEnvironment != 2 );
  WOW32Reserved = (unsigned __int16)NtCurrentTeb()->WOW32Reserved;
  if ( !WOW32Reserved )
    return (unsigned __int16)DefaultGuestMachine;
  return WOW32Reserved;
}
