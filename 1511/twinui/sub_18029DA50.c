/*
 * XREFs of sub_18029DA50 @ 0x18029DA50
 * Callers:
 *     sub_180161B70 @ 0x180161B70 (sub_180161B70.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18029DA50(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Internal.Shell.Experience.QuickConnectExperienceManager", 0x3Fu, a2);
}
