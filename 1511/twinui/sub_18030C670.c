/*
 * XREFs of sub_18030C670 @ 0x18030C670
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18033ABD4 @ 0x18033ABD4 (sub_18033ABD4.c)
 */

__int64 __fastcall sub_18030C670(__int64 a1)
{
  __int64 v2; // rdi
  DirectUI::Element *v3; // rax
  _BYTE v5[8]; // [rsp+20h] [rbp-28h] BYREF
  void *v6; // [rsp+28h] [rbp-20h]

  sub_18033ABD4(a1 + 464);
  v2 = *(_QWORD *)(a1 + 176);
  if ( v2 )
  {
    v3 = (DirectUI::Element *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2);
    if ( v3 )
    {
      v6 = off_18075D5B0;
      DirectUI::Element::FireEvent(v3, (struct DirectUI::Event *)v5, 1, 0);
    }
  }
  return 0LL;
}
