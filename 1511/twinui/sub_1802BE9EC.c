/*
 * XREFs of sub_1802BE9EC @ 0x1802BE9EC
 * Callers:
 *     sub_1802BDFCC @ 0x1802BDFCC (sub_1802BDFCC.c)
 * Callees:
 *     sub_18010CA78 @ 0x18010CA78 (sub_18010CA78.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802BE9EC(__int64 a1)
{
  _QWORD *v1; // rsi
  __int64 v3; // r14
  __int64 result; // rax

  v1 = (_QWORD *)(a1 + 8);
  sub_18010CA78(a1 + 8);
  v3 = qword_18075FC18;
  *(_QWORD *)a1 = &off_18066DE98;
  *v1 = off_18066DE78;
  *(_QWORD *)(a1 + 16) = off_18066DE30;
  *(_QWORD *)(a1 + 48) = 1LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)a1 = &off_18066DF40;
  *v1 = off_18066DF20;
  *(_QWORD *)(a1 + 16) = off_18066DED8;
  result = a1;
  *(_BYTE *)(a1 + 56) = 1;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  return result;
}
