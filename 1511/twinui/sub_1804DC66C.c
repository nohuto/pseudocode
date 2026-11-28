/*
 * XREFs of sub_1804DC66C @ 0x1804DC66C
 * Callers:
 *     sub_1804DC240 @ 0x1804DC240 (sub_1804DC240.c)
 *     sub_1805D3118 @ 0x1805D3118 (sub_1805D3118.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804DC66C(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180657FC0;
  *(_QWORD *)a1 = off_18069ABE8;
  *(_DWORD *)(a1 + 12) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
