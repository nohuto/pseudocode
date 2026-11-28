/*
 * XREFs of sub_180133854 @ 0x180133854
 * Callers:
 *     sub_1801337EC @ 0x1801337EC (sub_1801337EC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180133854(__int64 a1)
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
  *(_QWORD *)a1 = off_180614620;
  *(_QWORD *)(a1 + 16) = &off_1806146C8;
  *(_QWORD *)(a1 + 24) = off_1806146A8;
  *(_QWORD *)(a1 + 64) = off_180614688;
  *(_QWORD *)(a1 + 72) = off_180614668;
  *(_QWORD *)(a1 + 80) = off_180614648;
  *(_DWORD *)(a1 + 92) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
