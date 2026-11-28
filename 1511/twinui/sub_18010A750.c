/*
 * XREFs of sub_18010A750 @ 0x18010A750
 * Callers:
 *     sub_180004740 @ 0x180004740 (sub_180004740.c)
 *     sub_180007090 @ 0x180007090 (sub_180007090.c)
 *     sub_1800071B0 @ 0x1800071B0 (sub_1800071B0.c)
 *     sub_1801120C0 @ 0x1801120C0 (sub_1801120C0.c)
 *     sub_18013A96C @ 0x18013A96C (sub_18013A96C.c)
 *     sub_18016F670 @ 0x18016F670 (sub_18016F670.c)
 *     sub_18016F680 @ 0x18016F680 (sub_18016F680.c)
 *     sub_18016F690 @ 0x18016F690 (sub_18016F690.c)
 *     sub_18016F6A0 @ 0x18016F6A0 (sub_18016F6A0.c)
 *     sub_18016F6B0 @ 0x18016F6B0 (sub_18016F6B0.c)
 *     sub_18016F6C0 @ 0x18016F6C0 (sub_18016F6C0.c)
 *     sub_18016F6D0 @ 0x18016F6D0 (sub_18016F6D0.c)
 *     sub_18016F6E0 @ 0x18016F6E0 (sub_18016F6E0.c)
 *     sub_18016F6F0 @ 0x18016F6F0 (sub_18016F6F0.c)
 *     sub_1805189D0 @ 0x1805189D0 (sub_1805189D0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18010A750(__int64 a1)
{
  unsigned __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 156));
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 32) + 64LL))(a1 + 32, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
