/*
 * XREFs of sub_18046F768 @ 0x18046F768
 * Callers:
 *     sub_18046C2F0 @ 0x18046C2F0 (sub_18046C2F0.c)
 *     sub_18046C310 @ 0x18046C310 (sub_18046C310.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18046F768(__int64 a1, DirectUI::TouchEdit2 *a2)
{
  unsigned int v3; // edi
  int v4; // eax

  v3 = 0;
  (*(void (__fastcall **)(DirectUI::TouchEdit2 *))(*(_QWORD *)a2 + 168LL))(a2);
  if ( DirectUI::Element::HasContent(a2) )
  {
    v4 = DirectUI::TouchEdit2::SelectAll(a2);
    if ( v4 >= 0 )
      return 0;
    return (unsigned int)v4;
  }
  return v3;
}
