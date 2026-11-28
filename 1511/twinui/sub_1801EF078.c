/*
 * XREFs of sub_1801EF078 @ 0x1801EF078
 * Callers:
 *     sub_1801F2768 @ 0x1801F2768 (sub_1801F2768.c)
 *     sub_1802D4140 @ 0x1802D4140 (sub_1802D4140.c)
 *     sub_1802D4200 @ 0x1802D4200 (sub_1802D4200.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801EF078(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_18065CF28;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
