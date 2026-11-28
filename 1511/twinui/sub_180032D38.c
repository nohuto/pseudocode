/*
 * XREFs of sub_180032D38 @ 0x180032D38
 * Callers:
 *     sub_180032D98 @ 0x180032D98 (sub_180032D98.c)
 *     sub_18050C0C8 @ 0x18050C0C8 (sub_18050C0C8.c)
 *     sub_18050C174 @ 0x18050C174 (sub_18050C174.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180032D38(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_1805F9D40;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
