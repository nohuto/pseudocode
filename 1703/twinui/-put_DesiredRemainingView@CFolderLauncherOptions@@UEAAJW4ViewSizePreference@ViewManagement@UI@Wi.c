/*
 * XREFs of ?put_DesiredRemainingView@CFolderLauncherOptions@@UEAAJW4ViewSizePreference@ViewManagement@UI@Windows@@@Z @ 0x1800CE0E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderLauncherOptions::put_DesiredRemainingView(
        CFolderLauncherOptions *this,
        Windows::UI::ViewManagement::ViewSizePreference value)
{
  *(_DWORD *)&this->gap30 = value;
  return 0LL;
}
