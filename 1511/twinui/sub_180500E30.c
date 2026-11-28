/*
 * XREFs of sub_180500E30 @ 0x180500E30
 * Callers:
 *     sub_18016E990 @ 0x18016E990 (sub_18016E990.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180500E30(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Foundation.Collections.IVectorView`1<String>", 0x34u, a2);
}
