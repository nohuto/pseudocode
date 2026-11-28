/*
 * XREFs of sub_1803B7218 @ 0x1803B7218
 * Callers:
 *     sub_1803A49E0 @ 0x1803A49E0 (sub_1803A49E0.c)
 *     sub_1803A6A08 @ 0x1803A6A08 (sub_1803A6A08.c)
 *     __strgtold12_l @ 0x1803A70D4 (__strgtold12_l.c)
 * Callees:
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1803B704C @ 0x1803B704C (sub_1803B704C.c)
 */

struct DirectUI::Element *__fastcall sub_1803B7218(DirectUI::Element *a1)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rsi
  struct DirectUI::Element *result; // rax
  DirectUI::Value *Value; // rbx
  unsigned int v6; // eax
  unsigned int v7; // edi
  _BYTE v8[48]; // [rsp+30h] [rbp-38h] BYREF
  struct DirectUI::Element *v9; // [rsp+78h] [rbp+10h] BYREF

  v2 = StrToID(L"Images");
  Descendent = DirectUI::Element::FindDescendent(a1, v2);
  result = 0LL;
  v9 = 0LL;
  if ( Descendent )
  {
    memset(v8, 0, 0x28uLL);
    Value = DirectUI::Element::GetValue(a1, (const struct DirectUI::PropertyInfo *(*)(void))sub_180165920, 2, 0LL);
    DirectUI::Value::GetInt(Value);
    v7 = v6;
    DirectUI::Value::Release(Value);
    sub_1803B704C(Descendent, v7, 0LL, (__int64)v8, &v9);
    return v9;
  }
  return result;
}
