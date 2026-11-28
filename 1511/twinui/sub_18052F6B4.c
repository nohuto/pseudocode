/*
 * XREFs of sub_18052F6B4 @ 0x18052F6B4
 * Callers:
 *     sub_18052F74C @ 0x18052F74C (sub_18052F74C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18052F6B4(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_1805F6CE8;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = &off_18069E6E0;
  *(_QWORD *)(a1 + 16) = off_18069E7A0;
  *(_QWORD *)(a1 + 24) = off_18069E758;
  *(_QWORD *)(a1 + 32) = off_18069E730;
  *(_QWORD *)(a1 + 40) = off_18069E710;
  *(_DWORD *)(a1 + 52) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
