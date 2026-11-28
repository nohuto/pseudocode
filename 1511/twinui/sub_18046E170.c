/*
 * XREFs of sub_18046E170 @ 0x18046E170
 * Callers:
 *     sub_18046E1E4 @ 0x18046E1E4 (sub_18046E1E4.c)
 *     sub_18046E248 @ 0x18046E248 (sub_18046E248.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_18046E170(__int64 a1, DirectUI::Element *a2)
{
  _QWORD v3[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( DirectUI::TouchEditBase::GetIMEComposing(a2) )
  {
    (*(void (__fastcall **)(DirectUI::Element *))(*(_QWORD *)a2 + 384LL))(a2);
    v3[0] = 0LL;
    v3[2] = 0LL;
    v3[3] = 0LL;
    v3[1] = off_18075D970;
    DirectUI::Element::FireEvent(a2, (struct DirectUI::Event *)v3, 1, 0);
  }
}
