/*
 * XREFs of sub_18002A910 @ 0x18002A910
 * Callers:
 *     sub_18002A6DC @ 0x18002A6DC (sub_18002A6DC.c)
 * Callees:
 *     sub_18002DFD0 @ 0x18002DFD0 (sub_18002DFD0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002A910(__int64 a1)
{
  __int64 v2; // rsi

  sub_18002DFD0();
  *(_QWORD *)(a1 + 184) = 0LL;
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = &off_1805F84C0;
  *(_QWORD *)(a1 + 8) = &off_1805F8568;
  *(_QWORD *)a1 = off_1805F8410;
  *(_QWORD *)(a1 + 8) = off_1805F83E8;
  *(_DWORD *)(a1 + 196) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = off_1805F8338;
  *(_QWORD *)(a1 + 8) = off_1805F83E8;
  return a1;
}
