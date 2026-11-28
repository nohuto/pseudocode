/*
 * XREFs of sub_18032ADF0 @ 0x18032ADF0
 * Callers:
 *     sub_18032A344 @ 0x18032A344 (sub_18032A344.c)
 *     sub_18032B460 @ 0x18032B460 (sub_18032B460.c)
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 */

__int64 __fastcall sub_18032ADF0(unsigned int *a1)
{
  DirectUI::Value *Value; // rdi
  int v3; // eax
  int v4; // ebx
  __int64 v5; // rcx

  Value = DirectUI::Element::GetValue(
            (DirectUI::Element *)a1,
            (const struct DirectUI::PropertyInfo *(*)(void))sub_180163F60,
            2,
            0LL);
  DirectUI::Value::GetInt(Value);
  v4 = v3;
  DirectUI::Value::Release(Value);
  if ( v4 )
    return (unsigned int)((int)(68 * sub_18004C034(v5, 0)) / 100);
  else
    return a1[74];
}
