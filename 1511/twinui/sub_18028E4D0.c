/*
 * XREFs of sub_18028E4D0 @ 0x18028E4D0
 * Callers:
 *     sub_180160E70 @ 0x180160E70 (sub_180160E70.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18028E4D0(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Internal.Shell.Experience.ShellExperienceManagerFactory", 0x3Fu, a2);
}
