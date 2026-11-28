/*
 * XREFs of sub_1803DF350 @ 0x1803DF350
 * Callers:
 *     sub_1801664D0 @ 0x1801664D0 (sub_1801664D0.c)
 *     sub_1801664E0 @ 0x1801664E0 (sub_1801664E0.c)
 *     sub_1801664F0 @ 0x1801664F0 (sub_1801664F0.c)
 *     sub_180166500 @ 0x180166500 (sub_180166500.c)
 *     sub_180166510 @ 0x180166510 (sub_180166510.c)
 *     sub_180166520 @ 0x180166520 (sub_180166520.c)
 *     sub_1803DF3F0 @ 0x1803DF3F0 (sub_1803DF3F0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803DF350(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  unsigned __int32 v2; // esi
  signed __int64 v3; // rtt

  v1 = *((_QWORD *)a1 + 10);
  while ( v1 >= 0 )
  {
    v2 = v1 - 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64(a1 + 10, v1 - 1, v1);
    if ( v3 == v1 )
      goto LABEL_6;
  }
  v2 = _InterlockedDecrement((volatile signed __int32 *)(2 * v1 + 16));
LABEL_6:
  if ( !v2 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*a1 + 192))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
