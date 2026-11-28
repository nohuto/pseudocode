/*
 * XREFs of sub_180347738 @ 0x180347738
 * Callers:
 *     sub_180342DD0 @ 0x180342DD0 (sub_180342DD0.c)
 *     sub_18034518C @ 0x18034518C (sub_18034518C.c)
 *     sub_180345528 @ 0x180345528 (sub_180345528.c)
 *     sub_180346330 @ 0x180346330 (sub_180346330.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18030A118 @ 0x18030A118 (sub_18030A118.c)
 */

int __fastcall sub_180347738(__int64 a1, DirectUI::Element *a2)
{
  __int64 v4; // rax

  v4 = sub_18030A118((__int64)a2);
  if ( *(_QWORD *)(a1 + 568) )
  {
    if ( v4 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 192LL))(v4);
      if ( v4 )
        LODWORD(v4) = DirectUI::Element::Remove(a2, *(struct DirectUI::Element **)(a1 + 568));
    }
  }
  return v4;
}
