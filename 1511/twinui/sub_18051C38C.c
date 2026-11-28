/*
 * XREFs of sub_18051C38C @ 0x18051C38C
 * Callers:
 *     sub_1801EA498 @ 0x1801EA498 (sub_1801EA498.c)
 *     sub_1801EAB40 @ 0x1801EAB40 (sub_1801EAB40.c)
 *     sub_1801EAEC0 @ 0x1801EAEC0 (sub_1801EAEC0.c)
 *     sub_1801EB230 @ 0x1801EB230 (sub_1801EB230.c)
 *     sub_1801EECC4 @ 0x1801EECC4 (sub_1801EECC4.c)
 *     sub_1801EF484 @ 0x1801EF484 (sub_1801EF484.c)
 *     sub_180321140 @ 0x180321140 (sub_180321140.c)
 *     sub_18034EB70 @ 0x18034EB70 (sub_18034EB70.c)
 *     sub_18035108C @ 0x18035108C (sub_18035108C.c)
 *     sub_180351FD4 @ 0x180351FD4 (sub_180351FD4.c)
 *     sub_180463F44 @ 0x180463F44 (sub_180463F44.c)
 *     sub_1804641EC @ 0x1804641EC (sub_1804641EC.c)
 *     sub_180464380 @ 0x180464380 (sub_180464380.c)
 *     sub_180465084 @ 0x180465084 (sub_180465084.c)
 *     sub_180465610 @ 0x180465610 (sub_180465610.c)
 *     sub_18051BC30 @ 0x18051BC30 (sub_18051BC30.c)
 *     sub_18051BCD4 @ 0x18051BCD4 (sub_18051BCD4.c)
 *     sub_18051C058 @ 0x18051C058 (sub_18051C058.c)
 *     sub_18051C150 @ 0x18051C150 (sub_18051C150.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18051C38C(__int64 *a1)
{
  __int64 v1; // rdi
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v1 + 16) + 16LL))(v1 + 16);
  }
  return result;
}
