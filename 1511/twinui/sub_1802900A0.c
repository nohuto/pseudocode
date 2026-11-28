/*
 * XREFs of sub_1802900A0 @ 0x1802900A0
 * Callers:
 *     sub_180161020 @ 0x180161020 (sub_180161020.c)
 *     sub_180161030 @ 0x180161030 (sub_180161030.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1802900A0(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Internal.Shell.Experience.HostExperienceManager", 0x37u, a2);
}
