/*
 * XREFs of sub_180014140 @ 0x180014140
 * Callers:
 *     sub_180040960 @ 0x180040960 (sub_180040960.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18010EF10 @ 0x18010EF10 (sub_18010EF10.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180014140(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v4)(__int64, void *, __int64); // rsi

  v2 = a1 + 8;
  sub_180008184((__int64 *)(a1 + 8));
  v4 = *(__int64 (__fastcall **)(__int64, void *, __int64))(*(_QWORD *)a2 + 176LL);
  if ( (char *)v4 == (char *)sub_18010EF10 )
    return sub_18010EF10(a2, &unk_1805F11D0, v2);
  else
    return v4(a2, &unk_1805F11D0, v2);
}
