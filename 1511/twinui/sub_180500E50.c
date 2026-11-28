/*
 * XREFs of sub_180500E50 @ 0x180500E50
 * Callers:
 *     sub_18016E9A0 @ 0x18016E9A0 (sub_18016E9A0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180500E50(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Foundation.Collections.IVector`1<String>", 0x30u, a2);
}
