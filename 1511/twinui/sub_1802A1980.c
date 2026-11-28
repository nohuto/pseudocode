/*
 * XREFs of sub_1802A1980 @ 0x1802A1980
 * Callers:
 *     sub_180161CA0 @ 0x180161CA0 (sub_180161CA0.c)
 *     sub_180161CB0 @ 0x180161CB0 (sub_180161CB0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1802A1980(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Internal.Shell.Experience.SoftLandingExperienceManager", 0x3Eu, a2);
}
