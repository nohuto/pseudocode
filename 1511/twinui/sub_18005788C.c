/*
 * XREFs of sub_18005788C @ 0x18005788C
 * Callers:
 *     sub_1800576FC @ 0x1800576FC (sub_1800576FC.c)
 * Callees:
 *     sub_180112954 @ 0x180112954 (sub_180112954.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18005788C(__int64 a1)
{
  _QWORD *v1; // rsi
  __int64 v3; // r14

  v1 = (_QWORD *)(a1 + 16);
  sub_180112954(a1 + 16);
  v3 = qword_18075FC18;
  *(_QWORD *)a1 = off_18060EAB8;
  *(_QWORD *)(a1 + 8) = off_18060EA98;
  *v1 = off_18060EA28;
  *(_DWORD *)(a1 + 52) = 1;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)a1 = off_18060EA70;
  *(_QWORD *)(a1 + 8) = off_18060EA50;
  *v1 = off_18060EA28;
  return a1;
}
