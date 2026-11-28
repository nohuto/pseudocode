/*
 * XREFs of sub_1800D48D0 @ 0x1800D48D0
 * Callers:
 *     sub_1800D4810 @ 0x1800D4810 (sub_1800D4810.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D48D0(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_1805F4B50;
  *(_QWORD *)(a1 + 8) = &off_1805F4B28;
  *(_QWORD *)(a1 + 16) = &off_1805F4B08;
  *(_QWORD *)(a1 + 24) = &off_1805F4AE8;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)a1 = off_1805F4AB8;
  *(_QWORD *)(a1 + 8) = off_1805F4A90;
  *(_QWORD *)(a1 + 16) = off_1805F4A70;
  *(_DWORD *)(a1 + 112) = 0;
  *(_QWORD *)(a1 + 24) = off_1805F4A50;
  *(_DWORD *)(a1 + 124) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
