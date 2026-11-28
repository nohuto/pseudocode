/*
 * XREFs of sub_18050CA6C @ 0x18050CA6C
 * Callers:
 *     sub_18050CB1C @ 0x18050CB1C (sub_18050CB1C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18050CA6C(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_1805F6CE8;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 48) = &off_180657FC0;
  *(_QWORD *)a1 = &off_18069CFE8;
  *(_QWORD *)(a1 + 16) = off_18069CFB0;
  *(_QWORD *)(a1 + 24) = off_18069D0A8;
  *(_QWORD *)(a1 + 32) = off_18069D088;
  *(_QWORD *)(a1 + 40) = off_18069D038;
  *(_QWORD *)(a1 + 48) = off_18069D018;
  *(_DWORD *)(a1 + 60) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
