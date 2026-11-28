/*
 * XREFs of sub_18006A740 @ 0x18006A740
 * Callers:
 *     sub_180060480 @ 0x180060480 (sub_180060480.c)
 *     sub_18006A740 @ 0x18006A740 (sub_18006A740.c)
 *     sub_18008F9F0 @ 0x18008F9F0 (sub_18008F9F0.c)
 * Callees:
 *     sub_180030440 @ 0x180030440 (sub_180030440.c)
 *     sub_18006A740 @ 0x18006A740 (sub_18006A740.c)
 *     sub_18008F9F0 @ 0x18008F9F0 (sub_18008F9F0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_18006A740(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  char (__fastcall *v4)(__int64, int, int); // rdi

  v3 = *(_QWORD *)(a1 + 160);
  if ( !v3 )
    return 0;
  v4 = *(char (__fastcall **)(__int64, int, int))(*(_QWORD *)v3 + 240LL);
  if ( (char *)v4 == (char *)sub_18008F9F0 )
    return sub_18008F9F0(*(_QWORD *)(a1 + 160));
  if ( (char *)v4 == (char *)sub_18006A740 )
    return sub_18006A740(*(_QWORD *)(a1 + 160), a2, a3);
  if ( v4 == sub_180030440 )
    return sub_180030440(*(_QWORD *)(a1 + 160), a2, a3);
  return v4(*(_QWORD *)(a1 + 160), a2, a3);
}
