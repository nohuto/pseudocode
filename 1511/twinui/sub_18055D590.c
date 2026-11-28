/*
 * XREFs of sub_18055D590 @ 0x18055D590
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_18021A0C4 @ 0x18021A0C4 (sub_18021A0C4.c)
 *     sub_18021B314 @ 0x18021B314 (sub_18021B314.c)
 */

__int64 __fastcall sub_18055D590(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, DirectUI::Value *a6)
{
  bool Bool; // al
  _QWORD v9[3]; // [rsp+30h] [rbp-18h] BYREF

  if ( sub_18021A0C4(a3, a4, (__int64 (__fastcall *)(_QWORD))DirectUI::TouchButton::PressedProp) )
  {
    v9[0] = 0LL;
    Bool = DirectUI::Value::GetBool(a6);
    sub_18021B314(v9, a2, 5 - Bool, 0LL, 0LL);
    sub_1801F49F0(v9);
  }
  return 0LL;
}
