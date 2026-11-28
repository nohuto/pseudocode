/*
 * XREFs of sub_1804B96B4 @ 0x1804B96B4
 * Callers:
 *     sub_1804BA5D0 @ 0x1804BA5D0 (sub_1804BA5D0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804B96B4(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_180697978;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = off_1806976D8;
  return a1;
}
