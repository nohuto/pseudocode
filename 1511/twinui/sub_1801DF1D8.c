/*
 * XREFs of sub_1801DF1D8 @ 0x1801DF1D8
 * Callers:
 *     sub_1803667F0 @ 0x1803667F0 (sub_1803667F0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801DF1D8(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax

  v1 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_1805F9FC8;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = off_1805F9F00;
  result = a1;
  *(_QWORD *)(a1 + 16) = 0LL;
  return result;
}
