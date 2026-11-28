/*
 * XREFs of sub_1800D399C @ 0x1800D399C
 * Callers:
 *     sub_1800D37DC @ 0x1800D37DC (sub_1800D37DC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D399C(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = off_1805F49A8;
  *(_QWORD *)(a1 + 8) = off_1805F4950;
  *(_DWORD *)(a1 + 20) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = off_1805F4928;
  *(_QWORD *)(a1 + 8) = off_1805F48D0;
  result = a1;
  *(_QWORD *)(a1 + 24) = 0LL;
  return result;
}
