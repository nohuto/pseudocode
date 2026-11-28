/*
 * XREFs of sub_180290BF0 @ 0x180290BF0
 * Callers:
 *     sub_180161300 @ 0x180161300 (sub_180161300.c)
 *     sub_180161310 @ 0x180161310 (sub_180161310.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180290BF0(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Internal.Shell.Experience.StartExperienceManager", 0x38u, a2);
}
