/*
 * XREFs of ?FixStructuredRoamingTimestamps@RoamingTimestampFixer@@CAJPEAXAEBU_FILETIME@@11@Z @ 0x1800B7C20
 * Callers:
 *     ?FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x1800B7B50 (-FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     CloseStateContainer @ 0x18002ED70 (CloseStateContainer.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180059F04 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     CreateStateContainer @ 0x18005FD60 (CreateStateContainer.c)
 *     ?Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x1800B7F58 (-Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 */

__int64 __fastcall RoamingTimestampFixer::FixStructuredRoamingTimestamps(
        __int64 a1,
        const struct _FILETIME *a2,
        const struct _FILETIME *a3,
        const struct _FILETIME *a4)
{
  void *StateContainer; // rax
  void *v8; // rdi
  ULONG LastWin32Error; // ebx
  unsigned int v10; // edx

  StateContainer = (void *)CreateStateContainer(a1, 2, 0LL, 1);
  v8 = StateContainer;
  if ( StateContainer )
  {
    LastWin32Error = WalkStructuredState::Walk(StateContainer, a2, a3, a4);
    CloseStateContainer(v8, v10);
  }
  else
  {
    LastWin32Error = RtlGetLastWin32Error();
  }
  if ( LastWin32Error )
    Logging::LogEvent(
      &APPMODELSTATE_APISETERROR_EVENT,
      L"RoamingTimestampFixer::FixStructuredRoamingTimestamps",
      LastWin32Error);
  return LastWin32Error;
}
