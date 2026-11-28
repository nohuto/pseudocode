/*
 * XREFs of sub_180144628 @ 0x180144628
 * Callers:
 *     sub_1800F71A0 @ 0x1800F71A0 (sub_1800F71A0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180144628(__int64 a1)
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
  *(_QWORD *)(a1 + 72) = &off_180657FF8;
  *(_QWORD *)a1 = off_180607230;
  *(_QWORD *)(a1 + 16) = off_180618D50;
  *(_QWORD *)(a1 + 24) = off_180608140;
  *(_QWORD *)(a1 + 64) = off_180618D18;
  *(_QWORD *)(a1 + 72) = off_180618CF0;
  *(_QWORD *)(a1 + 80) = off_180618CD0;
  *(_DWORD *)(a1 + 92) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
