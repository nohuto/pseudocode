/*
 * XREFs of sub_18048CF78 @ 0x18048CF78
 * Callers:
 *     sub_18048C678 @ 0x18048C678 (sub_18048C678.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18048CE20 @ 0x18048CE20 (sub_18048CE20.c)
 *     sub_18048D0D0 @ 0x18048D0D0 (sub_18048D0D0.c)
 */

__int64 __fastcall sub_18048CF78(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi

  v2 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_180695168;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = off_180695118;
  sub_18048CE20(a1 + 16, a2);
  sub_18048D0D0(a2);
  return a1;
}
