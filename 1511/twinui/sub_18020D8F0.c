/*
 * XREFs of sub_18020D8F0 @ 0x18020D8F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18020D8F0(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.System.LauncherUIOptions", 0x20u, a2);
}
