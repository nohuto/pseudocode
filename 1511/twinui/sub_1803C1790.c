/*
 * XREFs of sub_1803C1790 @ 0x1803C1790
 * Callers:
 *     sub_1803C1690 @ 0x1803C1690 (sub_1803C1690.c)
 * Callees:
 *     sub_18039F7F4 @ 0x18039F7F4 (sub_18039F7F4.c)
 *     sub_1803C14D8 @ 0x1803C14D8 (sub_1803C14D8.c)
 *     sub_1805CA898 @ 0x1805CA898 (sub_1805CA898.c)
 */

__int64 __fastcall sub_1803C1790(__int64 *a1, DirectUI::Element *a2, int (*a3)(const void *, const void *))
{
  float ElementScaleFactor; // xmm0_4
  __int64 v7; // r8
  int v8; // ebx
  __int64 v9; // rax
  struct DirectUI::Element *v11; // [rsp+58h] [rbp+20h] BYREF

  v11 = 0LL;
  ElementScaleFactor = DirectUI::Element::GetElementScaleFactor(a2);
  v8 = sub_18039F7F4((int)(float)((float)(ElementScaleFactor * 100.0) + 0.5), L"ProgressBar", v7, a2, 0LL, &v11);
  if ( v8 >= 0 )
  {
    v8 = DirectUI::Element::Add(a2, v11);
    if ( v8 >= 0 )
    {
      v9 = sub_1803C14D8((__int64)v11);
      *a1 = v9;
      if ( v9 )
      {
        v8 = 0;
        DirectUI::Element::SortChildren(a2, a3);
        sub_1805CA898(a2);
      }
      else
      {
        return (unsigned int)-2147418113;
      }
    }
  }
  return (unsigned int)v8;
}
