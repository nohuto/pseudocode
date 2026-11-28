/*
 * XREFs of sub_1804519EC @ 0x1804519EC
 * Callers:
 *     sub_1804505F0 @ 0x1804505F0 (sub_1804505F0.c)
 *     sub_180468400 @ 0x180468400 (sub_180468400.c)
 * Callees:
 *     sub_180100CE8 @ 0x180100CE8 (sub_180100CE8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804519EC(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_180690258;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = off_180690290;
  sub_180100CE8();
  return a1;
}
