/*
 * XREFs of sub_18024EF28 @ 0x18024EF28
 * Callers:
 *     sub_18024F300 @ 0x18024F300 (sub_18024F300.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18024EF28(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rsi

  *(_QWORD *)a1 = &off_1806649B8;
  *(_QWORD *)(a1 + 8) = off_180664A18;
  *(_QWORD *)(a1 + 16) = off_180664828;
  v2 = *(_QWORD *)(a1 + 104);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 104) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = *(_QWORD *)(a1 + 96);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 96) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  sub_1800C57DC(a1 + 56);
  *(_DWORD *)(a1 + 44) = -1073741823;
  return sub_1800CA7D0((__int64 *)(a1 + 32));
}
