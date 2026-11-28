/*
 * XREFs of sub_180144CE4 @ 0x180144CE4
 * Callers:
 *     sub_1800D6F90 @ 0x1800D6F90 (sub_1800D6F90.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180144CE4(__int64 a1)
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
  *(_QWORD *)a1 = off_180606B50;
  *(_QWORD *)(a1 + 16) = off_180619BA0;
  *(_QWORD *)(a1 + 24) = off_180607880;
  *(_QWORD *)(a1 + 64) = off_180619B78;
  *(_QWORD *)(a1 + 72) = off_180619B50;
  *(_QWORD *)(a1 + 80) = off_180619B30;
  *(_QWORD *)(a1 + 88) = off_180619B00;
  *(_DWORD *)(a1 + 100) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
