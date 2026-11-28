/*
 * XREFs of sub_1805200C8 @ 0x1805200C8
 * Callers:
 *     sub_18051E5BC @ 0x18051E5BC (sub_18051E5BC.c)
 * Callees:
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 *     sub_1805218E4 @ 0x1805218E4 (sub_1805218E4.c)
 */

__int64 __fastcall sub_1805200C8(__int64 a1, DirectUI::Element *a2)
{
  int v4; // edx
  IMalloc_vtbl *v5; // r8
  _QWORD *v6; // rbx
  __int64 v7; // rax
  DirectUI::Element **v8; // r8

  if ( *(_BYTE *)(a1 + 208) )
  {
    return (unsigned int)-2147418113;
  }
  else if ( (int)DirectUI::Element::GetWidth(a2) <= 0 || (int)DirectUI::Element::GetHeight(a2) <= 0 )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    sub_1805218E4(a1, a2);
    v6 = (_QWORD *)(a1 + 224);
    v4 = 0;
    v7 = v6[1];
    if ( v7 != v6[3] || (v4 = sub_18051ECDC((__int64)v6, v7 + 1, v5), v4 >= 0) )
    {
      v8 = (DirectUI::Element **)(*v6 + 8 * v6[1]++);
      if ( v8 )
        *v8 = a2;
    }
  }
  return (unsigned int)v4;
}
