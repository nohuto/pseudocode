/*
 * XREFs of sub_1800FC8A8 @ 0x1800FC8A8
 * Callers:
 *     sub_1800BBDFC @ 0x1800BBDFC (sub_1800BBDFC.c)
 * Callees:
 *     sub_18009F0C8 @ 0x18009F0C8 (sub_18009F0C8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800FC8A8(__int64 a1)
{
  __int64 v2; // rsi

  sub_18009F0C8((RTL_SRWLOCK *)a1);
  v2 = qword_18075FC18;
  *(_QWORD *)(a1 + 152) = &off_180658300;
  *(_QWORD *)(a1 + 160) = &off_180658298;
  *(_QWORD *)a1 = &off_1805F79E0;
  *(_QWORD *)(a1 + 136) = off_1805F79B8;
  *(_QWORD *)(a1 + 144) = off_1805F7990;
  *(_QWORD *)(a1 + 152) = off_1805F7948;
  *(_QWORD *)(a1 + 160) = off_1805F78E0;
  *(_DWORD *)(a1 + 172) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
