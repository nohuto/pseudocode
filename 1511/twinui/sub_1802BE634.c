/*
 * XREFs of sub_1802BE634 @ 0x1802BE634
 * Callers:
 *     sub_1802BDAE8 @ 0x1802BDAE8 (sub_1802BDAE8.c)
 * Callees:
 *     sub_18010CA78 @ 0x18010CA78 (sub_18010CA78.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802BE634(__int64 a1)
{
  _QWORD *v2; // r14
  __int64 v3; // rsi
  __int64 result; // rax

  v2 = (_QWORD *)(a1 + 8);
  *(_QWORD *)a1 = &off_180658348;
  sub_18010CA78(a1 + 8);
  v3 = qword_18075FC18;
  *(_QWORD *)a1 = &off_18066D848;
  *v2 = off_18066D828;
  *(_QWORD *)(a1 + 16) = off_18066D7E0;
  *(_QWORD *)(a1 + 48) = 1LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)a1 = &off_18066DAB0;
  *v2 = off_18066DA90;
  *(_QWORD *)(a1 + 16) = off_18066DA48;
  result = a1;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_BYTE *)(a1 + 72) = 0;
  return result;
}
