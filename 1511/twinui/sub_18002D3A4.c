/*
 * XREFs of sub_18002D3A4 @ 0x18002D3A4
 * Callers:
 *     sub_180030488 @ 0x180030488 (sub_180030488.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180096730 @ 0x180096730 (sub_180096730.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002D3A4(__int64 (__fastcall ****a1)(_QWORD, void *, __int64 *), __int64 *a2)
{
  __int64 (__fastcall ***v4)(_QWORD, void *, __int64 *); // rbx
  __int64 (__fastcall *v5)(_QWORD, void *, __int64 *); // rsi

  sub_180008184(a2);
  v4 = *a1;
  v5 = **v4;
  if ( (char *)v5 == (char *)sub_180096730 )
    return sub_180096730(v4, &unk_1805F9A20, a2);
  else
    return v5(v4, &unk_1805F9A20, a2);
}
