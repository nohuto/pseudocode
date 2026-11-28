/*
 * XREFs of sub_1802C25E0 @ 0x1802C25E0
 * Callers:
 *     sub_180162690 @ 0x180162690 (sub_180162690.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1802C25E0(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.Foundation.Collections.IVector`1<Windows.UI.StartScreen.JumpListItem>",
           0x4Du,
           a2);
}
