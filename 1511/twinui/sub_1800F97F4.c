/*
 * XREFs of sub_1800F97F4 @ 0x1800F97F4
 * Callers:
 *     sub_18000672C @ 0x18000672C (sub_18000672C.c)
 *     sub_180006870 @ 0x180006870 (sub_180006870.c)
 *     sub_180021270 @ 0x180021270 (sub_180021270.c)
 *     sub_180028B98 @ 0x180028B98 (sub_180028B98.c)
 *     sub_180029180 @ 0x180029180 (sub_180029180.c)
 *     sub_1800BBCB0 @ 0x1800BBCB0 (sub_1800BBCB0.c)
 *     sub_1800FB380 @ 0x1800FB380 (sub_1800FB380.c)
 *     sub_1800FB400 @ 0x1800FB400 (sub_1800FB400.c)
 *     sub_1800FC6D0 @ 0x1800FC6D0 (sub_1800FC6D0.c)
 * Callees:
 *     sub_1800F9D30 @ 0x1800F9D30 (sub_1800F9D30.c)
 *     sub_1800F9FE0 @ 0x1800F9FE0 (sub_1800F9FE0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800F97F4(__int64 a1)
{
  __int64 v1; // rbx
  __int64 (__fastcall *v3)(_QWORD); // rsi
  __int64 result; // rax
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64); // rdi

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 )
  {
    v3 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 88LL);
    if ( v3 == sub_1800F9FE0 )
      result = sub_1800F9FE0(*(_QWORD *)(a1 + 8));
    else
      result = v3(*(_QWORD *)(a1 + 8));
    v5 = *(_QWORD *)(a1 + 8);
    if ( v5 )
    {
      *(_QWORD *)(a1 + 8) = 0LL;
      v6 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL);
      if ( v6 == sub_1800F9D30 )
        return sub_1800F9D30(v5);
      else
        return v6(v5);
    }
  }
  return result;
}
