/*
 * XREFs of sub_1802A1280 @ 0x1802A1280
 * Callers:
 *     sub_180161BF0 @ 0x180161BF0 (sub_180161BF0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1802A1280(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Internal.Shell.Experience.TrayMtcUvcFlyoutExperienceManager", 0x43u, a2);
}
