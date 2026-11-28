/*
 * XREFs of sub_18012BE0C @ 0x18012BE0C
 * Callers:
 *     sub_18002D980 @ 0x18002D980 (sub_18002D980.c)
 *     sub_18002E680 @ 0x18002E680 (sub_18002E680.c)
 *     sub_18002F040 @ 0x18002F040 (sub_18002F040.c)
 *     sub_180030960 @ 0x180030960 (sub_180030960.c)
 *     sub_180032C5C @ 0x180032C5C (sub_180032C5C.c)
 *     sub_180077AD0 @ 0x180077AD0 (sub_180077AD0.c)
 *     sub_180084950 @ 0x180084950 (sub_180084950.c)
 *     sub_1802BBD80 @ 0x1802BBD80 (sub_1802BBD80.c)
 *     sub_1803FAD30 @ 0x1803FAD30 (sub_1803FAD30.c)
 *     sub_1803FDE40 @ 0x1803FDE40 (sub_1803FDE40.c)
 *     sub_1803FE4A4 @ 0x1803FE4A4 (sub_1803FE4A4.c)
 *     sub_18050D5C0 @ 0x18050D5C0 (sub_18050D5C0.c)
 *     sub_1805107D0 @ 0x1805107D0 (sub_1805107D0.c)
 *     sub_18052FAA0 @ 0x18052FAA0 (sub_18052FAA0.c)
 *     sub_18052FB20 @ 0x18052FB20 (sub_18052FB20.c)
 *     sub_180535210 @ 0x180535210 (sub_180535210.c)
 *     sub_180535260 @ 0x180535260 (sub_180535260.c)
 * Callees:
 *     sub_180032B40 @ 0x180032B40 (sub_180032B40.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18012BE0C(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(volatile signed __int32 *); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL);
    if ( v3 == sub_180032B40 )
      return sub_180032B40(v1);
    else
      return v3(v1);
  }
  return result;
}
