/*
 * XREFs of sub_1803C1B38 @ 0x1803C1B38
 * Callers:
 *     sub_1803C1A34 @ 0x1803C1A34 (sub_1803C1A34.c)
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_18039F7F4 @ 0x18039F7F4 (sub_18039F7F4.c)
 *     sub_1805CA898 @ 0x1805CA898 (sub_1805CA898.c)
 */

__int64 __fastcall sub_1803C1B38(_QWORD *a1, struct DirectUI::Element *a2)
{
  unsigned int v4; // eax
  __int64 v5; // r8
  int v6; // ebx
  struct DirectUI::Element *v8; // [rsp+50h] [rbp+18h] BYREF

  v8 = 0LL;
  v4 = sub_18004C034((__int64)a1, 0);
  v6 = sub_18039F7F4(v4, L"StatusText", v5, a2, 0LL, &v8);
  if ( v6 >= 0 )
  {
    v6 = DirectUI::Element::Add(a2, v8);
    if ( v6 < 0 )
    {
      DirectUI::Element::Destroy(v8, 1);
    }
    else
    {
      *a1 = v8;
      DirectUI::Element::SortChildren(a2, (int (*)(const void *, const void *))sub_1803B1310);
      sub_1805CA898(a2);
    }
  }
  return (unsigned int)v6;
}
