/*
 * XREFs of sub_180291DF0 @ 0x180291DF0
 * Callers:
 *     sub_180161570 @ 0x180161570 (sub_180161570.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180291DF0(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.Internal.Shell.Experience.TrayBatteryFlyoutExperienceManager",
           0x44u,
           a2);
}
