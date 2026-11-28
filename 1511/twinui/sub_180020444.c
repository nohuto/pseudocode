/*
 * XREFs of sub_180020444 @ 0x180020444
 * Callers:
 *     sub_180020EC8 @ 0x180020EC8 (sub_180020EC8.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180020444(__int64 a1)
{
  __int64 v2; // rsi
  __int64 result; // rax

  sub_1800968B0(a1);
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = off_1805F21A8;
  *(_QWORD *)(a1 + 24) = off_1805F2188;
  *(_DWORD *)(a1 + 36) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = off_1805F2218;
  *(_QWORD *)(a1 + 24) = off_1805F21F8;
  result = a1;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  return result;
}
