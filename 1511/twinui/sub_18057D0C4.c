/*
 * XREFs of sub_18057D0C4 @ 0x18057D0C4
 * Callers:
 *     sub_18031BCB8 @ 0x18031BCB8 (sub_18031BCB8.c)
 *     sub_1803262DC @ 0x1803262DC (sub_1803262DC.c)
 *     sub_180328198 @ 0x180328198 (sub_180328198.c)
 *     sub_180473BF4 @ 0x180473BF4 (sub_180473BF4.c)
 *     sub_18057D0C4 @ 0x18057D0C4 (sub_18057D0C4.c)
 *     sub_18057D174 @ 0x18057D174 (sub_18057D174.c)
 * Callees:
 *     sub_18057CF28 @ 0x18057CF28 (sub_18057CF28.c)
 *     sub_18057D0C4 @ 0x18057D0C4 (sub_18057D0C4.c)
 */

struct DirectUI::Element *__fastcall sub_18057D0C4(
        DirectUI::Element *a1,
        DirectUI::Element *a2,
        int a3,
        struct DirectUI::Element **a4,
        __int64 a5)
{
  _DWORD *v5; // rdi
  struct DirectUI::Element *result; // rax
  DirectUI::Element *v9; // rbx
  __int64 v10; // rax

  v5 = (_DWORD *)a5;
  result = *a4;
  v9 = a1;
  *(_QWORD *)a5 = *a4;
  if ( a1 )
  {
    do
    {
      if ( v9 == a2 )
        break;
      v10 = sub_18057CF28(v9, a3);
      *v5 += v10;
      v5[1] += HIDWORD(v10);
      result = DirectUI::Element::GetParent(v9);
      v9 = result;
    }
    while ( result );
  }
  if ( a2 )
  {
    if ( v9 != a2 )
    {
      a5 = 0LL;
      sub_18057D0C4((_DWORD)a2, 0, a3, (unsigned int)&a5, (__int64)&a5);
      *v5 -= a5;
      result = (struct DirectUI::Element *)HIDWORD(a5);
      v5[1] -= HIDWORD(a5);
    }
  }
  return result;
}
