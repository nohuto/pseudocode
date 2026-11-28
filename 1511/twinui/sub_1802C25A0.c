/*
 * XREFs of sub_1802C25A0 @ 0x1802C25A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1802C25A0(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.Foundation.Collections.IIterator`1<Windows.UI.StartScreen.JumpListItem>",
           0x4Fu,
           a2);
}
