/*
 * XREFs of ?get_IsEnabled@ShellModeToggle@ShellMode@SystemSettings@@UEAAJPEAE@Z @ 0x180004C70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::ShellMode::ShellModeToggle::get_IsEnabled(
        SystemSettings::ShellMode::ShellModeToggle *this,
        bool *a2)
{
  *a2 = *((_DWORD *)this + 58) != 0;
  return 0LL;
}
