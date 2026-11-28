/*
 * XREFs of sub_180105EF0 @ 0x180105EF0
 * Callers:
 *     sub_18007C498 @ 0x18007C498 (sub_18007C498.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180105EF0(__int64 a1)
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
  *(_QWORD *)(a1 + 64) = &off_180658098;
  *(_QWORD *)a1 = off_1806026C8;
  *(_QWORD *)(a1 + 16) = off_18060AE88;
  *(_QWORD *)(a1 + 24) = off_1806026F0;
  *(_QWORD *)(a1 + 64) = off_18060ADE8;
  *(_DWORD *)(a1 + 76) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
