/*
 * XREFs of sub_1804A127C @ 0x1804A127C
 * Callers:
 *     sub_1804A0B84 @ 0x1804A0B84 (sub_1804A0B84.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 */

__int64 __fastcall sub_1804A127C(__int64 a1, DirectUI::Element *a2)
{
  int v3; // ebx
  wchar_t *v5[5]; // [rsp+20h] [rbp-28h] BYREF

  memset(v5, 0, 24);
  v3 = sub_1800C5F00(v5, L"%d");
  if ( v3 >= 0 )
    v3 = DirectUI::Element::SetID(a2, v5[0]);
  sub_1800C57DC((__int64)v5);
  return (unsigned int)v3;
}
