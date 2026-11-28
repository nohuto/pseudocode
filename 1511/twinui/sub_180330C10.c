/*
 * XREFs of sub_180330C10 @ 0x180330C10
 * Callers:
 *     sub_18030A804 @ 0x18030A804 (sub_18030A804.c)
 *     sub_18030AAF0 @ 0x18030AAF0 (sub_18030AAF0.c)
 *     sub_180317030 @ 0x180317030 (sub_180317030.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D58F4 @ 0x1802D58F4 (sub_1802D58F4.c)
 *     sub_18032F3A8 @ 0x18032F3A8 (sub_18032F3A8.c)
 *     sub_18032FA90 @ 0x18032FA90 (sub_18032FA90.c)
 *     sub_1803326B8 @ 0x1803326B8 (sub_1803326B8.c)
 *     sub_1803328A8 @ 0x1803328A8 (sub_1803328A8.c)
 */

void __fastcall sub_180330C10(__int64 a1, char a2)
{
  char v3; // al
  char v4; // dl
  __int64 v5; // rsi
  DirectUI::Element *v6; // rax
  _BYTE v7[8]; // [rsp+20h] [rbp-38h] BYREF
  void *v8; // [rsp+28h] [rbp-30h]
  char v9; // [rsp+40h] [rbp-18h]

  v3 = a2 & 1;
  v4 = (a2 & 2) != 0;
  if ( v3 != *(_BYTE *)(a1 + 584) || *(_BYTE *)(a1 + 585) != v4 )
  {
    *(_BYTE *)(a1 + 587) = 0;
    *(_BYTE *)(a1 + 584) = v3;
    *(_BYTE *)(a1 + 585) = v4;
    if ( v3 )
    {
      sub_1803326B8();
    }
    else
    {
      v5 = *(_QWORD *)(a1 + 416);
      if ( v5 && (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 272LL))(*(_QWORD *)(a1 + 416)) )
      {
        v8 = off_18075D670;
        v9 = 1;
        DirectUI::Element::FireEvent((DirectUI::Element *)a1, (struct DirectUI::Event *)v7, 1, 0);
      }
      sub_1803328A8(a1);
      v6 = (DirectUI::Element *)sub_18032F3A8((DirectUI::Element *)a1);
      DirectUI::Element::RemoveListener(v6, (struct DirectUI::IElementListener *)(a1 + 208));
      sub_1802D58F4(a1 + 424);
    }
    if ( *(_BYTE *)(a1 + 581) )
      sub_18032FA90(a1 + 200);
    *(_BYTE *)(a1 + 587) = 1;
  }
}
