/*
 * XREFs of sub_180299FF0 @ 0x180299FF0
 * Callers:
 *     sub_180161B10 @ 0x180161B10 (sub_180161B10.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180299FF0(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Internal.Shell.Experience.NetworkFlyoutExperienceManager", 0x40u, a2);
}
