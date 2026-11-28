/*
 * XREFs of sub_180451298 @ 0x180451298
 * Callers:
 *     sub_180451780 @ 0x180451780 (sub_180451780.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180451854 @ 0x180451854 (sub_180451854.c)
 */

__int64 __fastcall sub_180451298(__int64 a1)
{
  __int64 v2; // rsi

  *(_QWORD *)a1 = off_1806908F8;
  *(_QWORD *)(a1 + 8) = 0LL;
  sub_180451854(a1 + 16);
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = &off_18068EEF0;
  *(_QWORD *)(a1 + 16) = off_18068EF30;
  *(_QWORD *)(a1 + 24) = off_18068EE88;
  *(_QWORD *)(a1 + 40) = off_18068EEB0;
  *(_QWORD *)(a1 + 48) = off_18068F170;
  *(_QWORD *)(a1 + 248) = off_18068F248;
  *(_DWORD *)(a1 + 260) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
