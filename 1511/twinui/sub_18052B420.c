/*
 * XREFs of sub_18052B420 @ 0x18052B420
 * Callers:
 *     sub_18052B4B8 @ 0x18052B4B8 (sub_18052B4B8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18052B420(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_1805F6CE8;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = &off_18069E228;
  *(_QWORD *)(a1 + 16) = off_18069E378;
  *(_QWORD *)(a1 + 24) = off_18069E330;
  *(_QWORD *)(a1 + 32) = off_18069E308;
  *(_QWORD *)(a1 + 40) = off_18069E2E8;
  *(_DWORD *)(a1 + 52) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
