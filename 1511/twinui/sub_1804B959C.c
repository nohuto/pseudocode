/*
 * XREFs of sub_1804B959C @ 0x1804B959C
 * Callers:
 *     sub_1804BAD60 @ 0x1804BAD60 (sub_1804BAD60.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804B959C(__int64 a1, _OWORD *a2, __int64 *a3)
{
  __int64 v4; // rsi

  *(_OWORD *)a1 = *a2;
  v4 = *a3;
  *(_QWORD *)(a1 + 16) = *a3;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  return a1;
}
