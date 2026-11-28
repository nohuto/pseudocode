/*
 * XREFs of sub_18031FDE8 @ 0x18031FDE8
 * Callers:
 *     sub_18030A5A0 @ 0x18030A5A0 (sub_18030A5A0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180309AE4 @ 0x180309AE4 (sub_180309AE4.c)
 *     sub_180309F88 @ 0x180309F88 (sub_180309F88.c)
 */

__int64 __fastcall sub_18031FDE8(__int64 a1, DirectUI::Element *a2)
{
  __int64 v3; // rax
  const struct DirectUI::PropertyInfo *v4; // rax

  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 352LL))(a1 + 8) )
  {
    v3 = sub_180309F88((__int64)a2);
    if ( v3 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 64LL))(v3, 0LL);
  }
  else if ( !sub_180309AE4((__int64)a2) )
  {
    v4 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::ContentAlignProp();
    DirectUI::Element::RemoveLocalValue(a2, v4);
  }
  return 0LL;
}
