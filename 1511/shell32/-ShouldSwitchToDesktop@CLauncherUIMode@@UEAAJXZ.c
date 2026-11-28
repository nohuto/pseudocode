/*
 * XREFs of ?ShouldSwitchToDesktop@CLauncherUIMode@@UEAAJXZ @ 0x1800087C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherUIMode::ShouldSwitchToDesktop(CLauncherUIMode *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( (*((_BYTE *)this + 80) & 0x40) == 0 && !*((_DWORD *)this + 21) )
    return 1LL;
  return result;
}
