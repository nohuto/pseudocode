/*
 * XREFs of sub_1803AA964 @ 0x1803AA964
 * Callers:
 *     sub_18039AF10 @ 0x18039AF10 (sub_18039AF10.c)
 *     sub_18039B060 @ 0x18039B060 (sub_18039B060.c)
 *     sub_1803AE5D0 @ 0x1803AE5D0 (sub_1803AE5D0.c)
 *     sub_1803AE6A0 @ 0x1803AE6A0 (sub_1803AE6A0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803AAA98 @ 0x1803AAA98 (sub_1803AAA98.c)
 */

void __fastcall sub_1803AA964(__int64 a1, char a2)
{
  __int64 v3; // r14
  DirectUI::Element *v4; // rcx
  __int64 (__fastcall ***v5)(); // rbx
  __int64 (__fastcall ***v6)(); // rcx

  if ( *(_BYTE *)(a1 + 84) != a2 )
  {
    v3 = *(_QWORD *)(a1 + 48);
    *(_BYTE *)(a1 + 84) = a2;
    if ( a2 )
    {
      if ( v3 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 24LL))(v3, a1 + 16);
      v4 = *(DirectUI::Element **)(a1 + 32);
      if ( v4 && DirectUI::Element::GetSelected(v4) )
      {
        sub_1803AAA98(a1);
        v5 = &off_18075D840;
        v6 = &off_18075D840;
        if ( *(_QWORD *)(a1 + 64) )
          v6 = *(__int64 (__fastcall ****)())(a1 + 64);
        DirectUI::Element::SetVisible((DirectUI::Element *)v6[1], 1);
        if ( *(_QWORD *)(a1 + 56) )
          v5 = *(__int64 (__fastcall ****)())(a1 + 56);
        DirectUI::Element::SetVisible((DirectUI::Element *)v5[1], 1);
      }
    }
    else
    {
      if ( v3 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 40LL))(v3, a1 + 16);
      *(_BYTE *)(a1 + 88) = 0;
    }
  }
}
