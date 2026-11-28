/*
 * XREFs of sub_180298B70 @ 0x180298B70
 * Callers:
 *     sub_1801619B0 @ 0x1801619B0 (sub_1801619B0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180298B70(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Internal.Shell.Experience.JumpViewExperienceManager", 0x3Bu, a2);
}
