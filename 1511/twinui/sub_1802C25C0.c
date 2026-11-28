/*
 * XREFs of sub_1802C25C0 @ 0x1802C25C0
 * Callers:
 *     sub_180162680 @ 0x180162680 (sub_180162680.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1802C25C0(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.Foundation.Collections.IVectorView`1<Windows.UI.StartScreen.JumpListItem>",
           0x51u,
           a2);
}
