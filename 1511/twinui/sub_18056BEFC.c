/*
 * XREFs of sub_18056BEFC @ 0x18056BEFC
 * Callers:
 *     sub_18056BBAC @ 0x18056BBAC (sub_18056BBAC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180050AF8 @ 0x180050AF8 (sub_180050AF8.c)
 *     sub_18056CD3C @ 0x18056CD3C (sub_18056CD3C.c)
 */

__int64 __fastcall sub_18056BEFC(__int64 *a1, const unsigned __int16 *a2)
{
  __int64 v4; // r8
  int v5; // ebx
  struct DirectUI::Value *String; // rax
  DirectUI::Value *v7; // rdi
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = 0LL;
  sub_180008184(&v9);
  v5 = sub_18056CD3C(a2, a1[25], v4, &v9);
  if ( v5 >= 0 )
  {
    v5 = -2147024882;
    String = DirectUI::Value::CreateString(a2, 0LL);
    v7 = String;
    if ( String )
    {
      v5 = DirectUI::Element::SetValue((DirectUI::Element *)a1, DirectUI::Element::CustomProp, 1, String);
      if ( v5 >= 0 )
        sub_180050AF8(a1 + 26, &v9);
      DirectUI::Value::Release(v7);
    }
  }
  sub_180008184(&v9);
  return (unsigned int)v5;
}
