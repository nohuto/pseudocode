/*
 * XREFs of ?CreateEnvironment@@YAKPEAPEAX@Z @ 0x14004C3B0
 * Callers:
 *     ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x14004C924 (-WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall CreateEnvironment(PWSTR *a1)
{
  int Environment; // eax

  Environment = RtlCreateEnvironment(1u, a1);
  if ( Environment < 0 )
    return RtlNtStatusToDosError(Environment);
  else
    return UpdateEnvironment(a1);
}
