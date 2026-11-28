/*
 * XREFs of sub_1801DE774 @ 0x1801DE774
 * Callers:
 *     sub_1804E2E08 @ 0x1804E2E08 (sub_1804E2E08.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801DE774(__int64 a1)
{
  __int64 v2; // rsi
  __int64 result; // rax

  sub_1800968B0((_QWORD *)a1);
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = off_1805F5FF8;
  *(_QWORD *)(a1 + 24) = off_1805F5FB0;
  *(_QWORD *)(a1 + 32) = off_1805F5F90;
  *(_DWORD *)(a1 + 44) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = off_1805F5F40;
  *(_QWORD *)(a1 + 24) = off_1805F5EF8;
  *(_QWORD *)(a1 + 32) = off_1805F5ED8;
  result = a1;
  *(_QWORD *)(a1 + 48) = 0LL;
  return result;
}
