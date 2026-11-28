/*
 * XREFs of ?FixStructuredRoamingTimestamps@RoamingTimestampFixer@@CAJPEAXAEBU_FILETIME@@11@Z @ 0x1800B790C
 * Callers:
 *     ?FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x1800B783C (-FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     CreateStateContainer @ 0x18000CED0 (CreateStateContainer.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18005EFE0 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     CloseStateContainer @ 0x1800603B0 (CloseStateContainer.c)
 *     ?Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x1800B7C44 (-Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 */

__int64 __fastcall RoamingTimestampFixer::FixStructuredRoamingTimestamps(
        __int64 a1,
        const struct _FILETIME *a2,
        const struct _FILETIME *a3,
        const struct _FILETIME *a4)
{
  HKEY *StateContainer; // rax
  HKEY *v8; // rdi
  ULONG LastWin32Error; // ebx

  StateContainer = (HKEY *)CreateStateContainer(a1, 2, 0LL, 1);
  v8 = StateContainer;
  if ( StateContainer )
  {
    LastWin32Error = WalkStructuredState::Walk(StateContainer, a2, a3, a4);
    CloseStateContainer(v8);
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
