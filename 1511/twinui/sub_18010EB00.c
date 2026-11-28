/*
 * XREFs of sub_18010EB00 @ 0x18010EB00
 * Callers:
 *     sub_18010EF10 @ 0x18010EF10 (sub_18010EF10.c)
 *     sub_1801440EC @ 0x1801440EC (sub_1801440EC.c)
 *     sub_180145788 @ 0x180145788 (sub_180145788.c)
 *     sub_180170920 @ 0x180170920 (sub_180170920.c)
 *     sub_180170930 @ 0x180170930 (sub_180170930.c)
 * Callees:
 *     sub_1800132A0 @ 0x1800132A0 (sub_1800132A0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18010EB00(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  __int64 (__fastcall *v3)(__int64, char); // rsi

  v1 = _InterlockedDecrement(a1 + 11);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)a1 + 72LL);
      if ( v3 == sub_1800132A0 )
        sub_1800132A0((__int64)a1, 1);
      else
        v3((__int64)a1, 1);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
