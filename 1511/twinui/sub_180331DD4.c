/*
 * XREFs of sub_180331DD4 @ 0x180331DD4
 * Callers:
 *     sub_18032FFF0 @ 0x18032FFF0 (sub_18032FFF0.c)
 *     sub_180330050 @ 0x180330050 (sub_180330050.c)
 * Callees:
 *     sub_180158EA8 @ 0x180158EA8 (sub_180158EA8.c)
 */

void __fastcall sub_180331DD4(DirectUI::Element *a1)
{
  _BYTE v2[8]; // [rsp+20h] [rbp-38h] BYREF
  void *v3; // [rsp+28h] [rbp-30h]
  char v4; // [rsp+30h] [rbp-28h]
  __int64 v5; // [rsp+40h] [rbp-18h]
  char v6; // [rsp+48h] [rbp-10h]

  v3 = off_18075D6B8;
  v5 = *((_QWORD *)a1 + 52);
  v6 = 0;
  DirectUI::Element::FireEvent(a1, (struct DirectUI::Event *)v2, 1, 0);
  if ( v4 )
  {
    if ( v6 )
      sub_180158EA8((__int64)a1);
  }
}
