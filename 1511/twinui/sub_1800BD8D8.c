/*
 * XREFs of sub_1800BD8D8 @ 0x1800BD8D8
 * Callers:
 *     sub_180125880 @ 0x180125880 (sub_180125880.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800BD8D8(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax

  v1 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_18061A5A0;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = off_180603C90;
  result = a1;
  *(_QWORD *)(a1 + 16) = 0LL;
  return result;
}
