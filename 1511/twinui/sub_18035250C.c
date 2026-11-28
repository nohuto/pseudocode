/*
 * XREFs of sub_18035250C @ 0x18035250C
 * Callers:
 *     sub_180351EF4 @ 0x180351EF4 (sub_180351EF4.c)
 * Callees:
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1802C92F0 @ 0x1802C92F0 (sub_1802C92F0.c)
 */

int __fastcall sub_18035250C(
        __int64 a1,
        struct DirectUI::Element *a2,
        struct DirectUI::InvokeHelper *a3,
        __int64 a4,
        __int64 a5,
        _OWORD *a6,
        _OWORD *a7)
{
  int result; // eax

  result = sub_1802C92F0((__int64)a2, a1 + 304);
  if ( result >= 0 )
  {
    result = DirectUI::ElementProvider::Init((DirectUI::ElementProvider *)a1, a2, a3);
    if ( result >= 0 )
    {
      *(_QWORD *)(a1 + 344) = a5;
      *(_OWORD *)(a1 + 352) = *a6;
      *(_OWORD *)(a1 + 368) = *a7;
      return sub_1800C58B0(a1 + 320, a4, 0xFFFFFFFFFFFFFFFFuLL);
    }
  }
  return result;
}
