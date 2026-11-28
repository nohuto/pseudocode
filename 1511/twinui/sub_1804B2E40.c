/*
 * XREFs of sub_1804B2E40 @ 0x1804B2E40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_18021B314 @ 0x18021B314 (sub_18021B314.c)
 */

__int64 __fastcall sub_1804B2E40(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, DirectUI::Value *a6)
{
  __int64 result; // rax
  bool Bool; // al
  _QWORD v11[3]; // [rsp+30h] [rbp-18h] BYREF

  result = DirectUI::TouchButton::PressedProp();
  if ( a3 == result )
  {
    result = *(_DWORD *)(a3 + 8) & 3;
    if ( (_DWORD)result == a4 )
    {
      v11[0] = 0LL;
      Bool = DirectUI::Value::GetBool(a6);
      sub_18021B314(v11, a2, 5 - Bool, 0LL, 0LL);
      return sub_1801F49F0(v11);
    }
  }
  return result;
}
