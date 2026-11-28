/*
 * XREFs of sub_18011D4F8 @ 0x18011D4F8
 * Callers:
 *     sub_1800DF2C4 @ 0x1800DF2C4 (sub_1800DF2C4.c)
 * Callees:
 *     sub_180112A94 @ 0x180112A94 (sub_180112A94.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18011D4F8(__int64 a1)
{
  __int64 v2; // rsi

  sub_180112A94(a1);
  v2 = qword_18075FC18;
  *(_QWORD *)(a1 + 80) = &off_180658348;
  *(_QWORD *)(a1 + 88) = &off_180658348;
  *(_QWORD *)a1 = off_180607348;
  *(_QWORD *)(a1 + 32) = off_18060FBE0;
  *(_QWORD *)(a1 + 40) = off_1806082C0;
  *(_QWORD *)(a1 + 80) = off_18060FBA0;
  *(_QWORD *)(a1 + 88) = off_18060FB60;
  *(_QWORD *)(a1 + 96) = off_18060FB10;
  *(_QWORD *)(a1 + 104) = off_18060FAF0;
  *(_QWORD *)(a1 + 112) = off_18060FAD0;
  *(_QWORD *)(a1 + 120) = off_18060FAB0;
  *(_DWORD *)(a1 + 132) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
