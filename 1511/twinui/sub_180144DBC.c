/*
 * XREFs of sub_180144DBC @ 0x180144DBC
 * Callers:
 *     sub_1800D7AE0 @ 0x1800D7AE0 (sub_1800D7AE0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180144DBC(__int64 a1)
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
  *(_QWORD *)a1 = off_180606DD0;
  *(_QWORD *)(a1 + 16) = off_180619CB8;
  *(_QWORD *)(a1 + 24) = off_180607B80;
  *(_QWORD *)(a1 + 64) = off_180619C70;
  *(_QWORD *)(a1 + 72) = off_180619C50;
  *(_QWORD *)(a1 + 80) = off_180619C30;
  *(_QWORD *)(a1 + 88) = off_180619C08;
  *(_DWORD *)(a1 + 100) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
