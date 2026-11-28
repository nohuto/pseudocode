/*
 * XREFs of sub_18025D910 @ 0x18025D910
 * Callers:
 *     sub_18025D878 @ 0x18025D878 (sub_18025D878.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18025D910(__int64 a1)
{
  _QWORD *v1; // r14
  __int64 v3; // rsi
  __int64 result; // rax

  v1 = (_QWORD *)(a1 + 24);
  sub_1800968B0((_QWORD *)(a1 + 24));
  v3 = qword_18075FC18;
  *(_QWORD *)a1 = off_180664D08;
  *(_QWORD *)(a1 + 8) = off_180664CE8;
  *(_QWORD *)(a1 + 16) = off_180664D90;
  *v1 = off_180664D48;
  *(_QWORD *)(a1 + 56) = 1LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)a1 = off_180664E90;
  *(_QWORD *)(a1 + 8) = off_180664E70;
  *(_QWORD *)(a1 + 16) = off_180664E38;
  *v1 = off_180664DF0;
  result = a1;
  *(_OWORD *)(a1 + 64) = xmmword_1805EE448;
  return result;
}
