/*
 * XREFs of sub_1802C2600 @ 0x1802C2600
 * Callers:
 *     sub_1801626A0 @ 0x1801626A0 (sub_1801626A0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1802C2600(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.Foundation.Collections.IIterable`1<Windows.Foundation.Collections.IKeyValuePair`2<String, Object>>",
           0x6Au,
           a2);
}
