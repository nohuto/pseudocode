/*
 * XREFs of sub_180351270 @ 0x180351270
 * Callers:
 *     <none>
 * Callees:
 *     sub_180309E58 @ 0x180309E58 (sub_180309E58.c)
 */

__int64 __fastcall sub_180351270(__int64 a1, int a2)
{
  DirectUI::Element *v3; // rax
  _BYTE v4[8]; // [rsp+20h] [rbp-28h] BYREF
  void *v5; // [rsp+28h] [rbp-20h]
  char v6; // [rsp+30h] [rbp-18h]

  if ( a2 != 26 )
    return 2147942487LL;
  v3 = (DirectUI::Element *)sub_180309E58(*(_QWORD *)(a1 + 8));
  v5 = off_18075D6B0;
  DirectUI::Element::FireEvent(v3, (struct DirectUI::Event *)v4, 1, 0);
  return v6 == 0 ? 0x80004005 : 0;
}
