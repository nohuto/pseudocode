/*
 * XREFs of sub_180145454 @ 0x180145454
 * Callers:
 *     sub_1800DB594 @ 0x1800DB594 (sub_1800DB594.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180145454(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)a1 = &off_1805F6CE8;
  *(_QWORD *)(a1 + 16) = &off_18060BB20;
  *(_QWORD *)(a1 + 24) = &off_18060BA70;
  *(_QWORD *)a1 = off_180606A88;
  *(_QWORD *)(a1 + 16) = off_18061A210;
  *(_QWORD *)(a1 + 24) = off_1806077C0;
  *(_QWORD *)(a1 + 64) = off_18061A1C8;
  *(_QWORD *)(a1 + 72) = off_18061A1A0;
  *(_DWORD *)(a1 + 84) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
