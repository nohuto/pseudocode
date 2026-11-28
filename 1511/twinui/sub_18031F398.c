/*
 * XREFs of sub_18031F398 @ 0x18031F398
 * Callers:
 *     sub_18030A778 @ 0x18030A778 (sub_18030A778.c)
 *     sub_180317030 @ 0x180317030 (sub_180317030.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18031F398(__int64 a1, DirectUI::Element *a2)
{
  int Active; // esi
  unsigned int v5; // esi

  Active = DirectUI::Element::GetActive(a2);
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 352LL))(a1 + 8) )
    v5 = Active | 3;
  else
    v5 = Active & 0xFFFFFFFC;
  DirectUI::Element::SetActive(a2, v5);
  return 0LL;
}
