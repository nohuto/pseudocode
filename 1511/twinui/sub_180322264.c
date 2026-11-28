/*
 * XREFs of sub_180322264 @ 0x180322264
 * Callers:
 *     sub_180310500 @ 0x180310500 (sub_180310500.c)
 *     sub_1803127B0 @ 0x1803127B0 (sub_1803127B0.c)
 *     sub_18031CFC4 @ 0x18031CFC4 (sub_18031CFC4.c)
 *     sub_180324300 @ 0x180324300 (sub_180324300.c)
 *     sub_180333EA0 @ 0x180333EA0 (sub_180333EA0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180322264(DirectUI::Element *a1, int a2)
{
  DirectUI::Value *Value; // rdi
  int v4; // eax
  int v5; // ebx

  *((_DWORD *)a1 + 50) |= a2;
  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_180163E30, 1, 0LL);
  DirectUI::Value::GetInt(Value);
  v5 = v4;
  DirectUI::Value::Release(Value);
  return sub_180322328(a1, (unsigned int)(v5 + 1));
}
