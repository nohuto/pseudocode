/*
 * XREFs of sub_18011CD2C @ 0x18011CD2C
 * Callers:
 *     sub_18011CB08 @ 0x18011CB08 (sub_18011CB08.c)
 * Callees:
 *     sub_18010CA78 @ 0x18010CA78 (sub_18010CA78.c)
 *     sub_180112A94 @ 0x180112A94 (sub_180112A94.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18011CD2C(__int64 a1)
{
  __int64 v2; // rsi

  sub_180112A94(a1);
  sub_18010CA78(a1 + 80);
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = off_18060F960;
  *(_QWORD *)(a1 + 32) = off_18060F9A8;
  *(_QWORD *)(a1 + 40) = off_18060F8D8;
  *(_QWORD *)(a1 + 80) = off_18060F988;
  *(_QWORD *)(a1 + 88) = off_18060F870;
  *(_DWORD *)(a1 + 116) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
