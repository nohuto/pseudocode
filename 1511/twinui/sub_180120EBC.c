/*
 * XREFs of sub_180120EBC @ 0x180120EBC
 * Callers:
 *     sub_1800F7FD8 @ 0x1800F7FD8 (sub_1800F7FD8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180120EBC(__int64 a1)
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
  *(_QWORD *)(a1 + 64) = &off_180658388;
  *(_QWORD *)a1 = off_180607410;
  *(_QWORD *)(a1 + 16) = off_180610140;
  *(_QWORD *)(a1 + 24) = off_180608400;
  *(_QWORD *)(a1 + 64) = off_1806100F8;
  *(_QWORD *)(a1 + 72) = off_1806100B8;
  *(_QWORD *)(a1 + 80) = off_180610090;
  *(_QWORD *)(a1 + 88) = off_180610070;
  *(_QWORD *)(a1 + 96) = off_180610050;
  *(_DWORD *)(a1 + 108) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
