/*
 * XREFs of sub_180296270 @ 0x180296270
 * Callers:
 *     sub_180161810 @ 0x180161810 (sub_180161810.c)
 *     sub_180161820 @ 0x180161820 (sub_180161820.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180296270(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Internal.Shell.Experience.ActionCenterExperienceManager", 0x3Fu, a2);
}
