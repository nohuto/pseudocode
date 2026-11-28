/*
 * XREFs of sub_1802F68DC @ 0x1802F68DC
 * Callers:
 *     sub_1802F6250 @ 0x1802F6250 (sub_1802F6250.c)
 *     sub_1802F6364 @ 0x1802F6364 (sub_1802F6364.c)
 *     sub_1802F63EC @ 0x1802F63EC (sub_1802F63EC.c)
 *     sub_1802F6734 @ 0x1802F6734 (sub_1802F6734.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802F68DC(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_1806723F0;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
