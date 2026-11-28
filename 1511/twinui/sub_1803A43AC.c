/*
 * XREFs of sub_1803A43AC @ 0x1803A43AC
 * Callers:
 *     sub_1803A3DAC @ 0x1803A3DAC (sub_1803A3DAC.c)
 *     sub_1803B65BC @ 0x1803B65BC (sub_1803B65BC.c)
 *     sub_1803B6990 @ 0x1803B6990 (sub_1803B6990.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803A43AC(DirectUI::Element *a1)
{
  DirectUI::Value *Value; // rdi
  unsigned int v2; // eax
  unsigned int v3; // ebx

  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_1801658C0, 2, 0LL);
  DirectUI::Value::GetInt(Value);
  v3 = v2;
  DirectUI::Value::Release(Value);
  return v3;
}
