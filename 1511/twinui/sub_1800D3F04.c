/*
 * XREFs of sub_1800D3F04 @ 0x1800D3F04
 * Callers:
 *     sub_1800D68E0 @ 0x1800D68E0 (sub_1800D68E0.c)
 *     sub_1804E73E0 @ 0x1804E73E0 (sub_1804E73E0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D4B70 @ 0x1800D4B70 (sub_1800D4B70.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D3F04(__int64 (__fastcall ****a1)(_QWORD, void *, __int64 *), __int64 *a2)
{
  __int64 (__fastcall ***v4)(_QWORD, void *, __int64 *); // rbx
  __int64 (__fastcall *v5)(_QWORD, void *, __int64 *); // rsi

  sub_180008184(a2);
  v4 = *a1;
  v5 = **v4;
  if ( (char *)v5 == (char *)sub_1800D4B70 )
    return sub_1800D4B70(v4, &unk_1805F4B88, a2);
  else
    return v5(v4, &unk_1805F4B88, a2);
}
