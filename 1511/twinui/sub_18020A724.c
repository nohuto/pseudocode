/*
 * XREFs of sub_18020A724 @ 0x18020A724
 * Callers:
 *     sub_18020B6E0 @ 0x18020B6E0 (sub_18020B6E0.c)
 * Callees:
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18020A724(__int64 a1)
{
  volatile signed __int32 *v2; // rdi
  __int64 (__fastcall *v3)(volatile signed __int32 *); // rsi

  *(_QWORD *)a1 = off_180661898;
  *(_QWORD *)(a1 + 8) = off_1806618C8;
  *(_QWORD *)(a1 + 16) = off_180661878;
  *(_QWORD *)(a1 + 24) = off_1806612A0;
  v2 = *(volatile signed __int32 **)(a1 + 80);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 80) = 0LL;
    v3 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL);
    if ( v3 == sub_18011ABA0 )
      sub_18011ABA0(v2);
    else
      v3(v2);
  }
  sub_1800D9E60((__int64 *)(a1 + 72));
  *(_DWORD *)(a1 + 52) = -1073741823;
  return sub_1800CA7D0((__int64 *)(a1 + 40));
}
