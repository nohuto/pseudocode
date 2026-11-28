/*
 * XREFs of sub_1803B7170 @ 0x1803B7170
 * Callers:
 *     sub_1803B67E8 @ 0x1803B67E8 (sub_1803B67E8.c)
 *     sub_1803B6990 @ 0x1803B6990 (sub_1803B6990.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803B7170(DirectUI::Element *a1)
{
  DirectUI::Value *Value; // rdi
  unsigned int v2; // eax
  unsigned int v3; // ebx

  Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_180165910, 2, 0LL);
  DirectUI::Value::GetInt(Value);
  v3 = v2;
  DirectUI::Value::Release(Value);
  return v3;
}
