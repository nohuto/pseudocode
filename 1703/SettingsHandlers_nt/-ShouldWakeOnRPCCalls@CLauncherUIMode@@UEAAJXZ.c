/*
 * XREFs of ?ShouldWakeOnRPCCalls@CLauncherUIMode@@UEAAJXZ @ 0x1801063B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CLauncherUIMode::ShouldWakeOnRPCCalls(CLauncherUIMode *this)
{
  return (*((_DWORD *)this + 12) & 8) == 0;
}
