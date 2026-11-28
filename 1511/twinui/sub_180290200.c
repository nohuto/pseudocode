/*
 * XREFs of sub_180290200 @ 0x180290200
 * Callers:
 *     sub_180161160 @ 0x180161160 (sub_180161160.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180290200(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Internal.Shell.Experience.TestExperienceManager", 0x37u, a2);
}
