/*
 * XREFs of sub_1801EFD60 @ 0x1801EFD60
 * Callers:
 *     sub_1801F0408 @ 0x1801F0408 (sub_1801F0408.c)
 *     sub_1801F2768 @ 0x1801F2768 (sub_1801F2768.c)
 *     sub_1801F29E0 @ 0x1801F29E0 (sub_1801F29E0.c)
 *     sub_1801F2FB4 @ 0x1801F2FB4 (sub_1801F2FB4.c)
 *     sub_1801F458C @ 0x1801F458C (sub_1801F458C.c)
 *     sub_1801F4B70 @ 0x1801F4B70 (sub_1801F4B70.c)
 *     sub_1801F4FF8 @ 0x1801F4FF8 (sub_1801F4FF8.c)
 *     sub_1801F551C @ 0x1801F551C (sub_1801F551C.c)
 *     sub_1801F5574 @ 0x1801F5574 (sub_1801F5574.c)
 *     sub_1801F55CC @ 0x1801F55CC (sub_1801F55CC.c)
 *     sub_1801F5624 @ 0x1801F5624 (sub_1801F5624.c)
 *     sub_1801F567C @ 0x1801F567C (sub_1801F567C.c)
 *     sub_1801F5710 @ 0x1801F5710 (sub_1801F5710.c)
 *     sub_1801F57A4 @ 0x1801F57A4 (sub_1801F57A4.c)
 *     sub_1801F5838 @ 0x1801F5838 (sub_1801F5838.c)
 *     sub_1801F596C @ 0x1801F596C (sub_1801F596C.c)
 *     sub_1801F5DE0 @ 0x1801F5DE0 (sub_1801F5DE0.c)
 *     sub_1801F608C @ 0x1801F608C (sub_1801F608C.c)
 *     sub_18021593C @ 0x18021593C (sub_18021593C.c)
 *     sub_1802159D0 @ 0x1802159D0 (sub_1802159D0.c)
 *     sub_18027B55C @ 0x18027B55C (sub_18027B55C.c)
 *     sub_18027B5BC @ 0x18027B5BC (sub_18027B5BC.c)
 *     sub_1802B10C8 @ 0x1802B10C8 (sub_1802B10C8.c)
 *     sub_180303228 @ 0x180303228 (sub_180303228.c)
 *     sub_1803045EC @ 0x1803045EC (sub_1803045EC.c)
 *     sub_18033ECDC @ 0x18033ECDC (sub_18033ECDC.c)
 *     sub_18038E7E0 @ 0x18038E7E0 (sub_18038E7E0.c)
 *     sub_18038ECAC @ 0x18038ECAC (sub_18038ECAC.c)
 *     sub_18044FFC8 @ 0x18044FFC8 (sub_18044FFC8.c)
 *     sub_1804504F4 @ 0x1804504F4 (sub_1804504F4.c)
 *     sub_180471578 @ 0x180471578 (sub_180471578.c)
 *     sub_18047161C @ 0x18047161C (sub_18047161C.c)
 *     sub_1804AD728 @ 0x1804AD728 (sub_1804AD728.c)
 *     sub_1804B1218 @ 0x1804B1218 (sub_1804B1218.c)
 *     sub_1804B900C @ 0x1804B900C (sub_1804B900C.c)
 *     sub_1804B9064 @ 0x1804B9064 (sub_1804B9064.c)
 *     sub_1804B91F4 @ 0x1804B91F4 (sub_1804B91F4.c)
 *     sub_1804B9288 @ 0x1804B9288 (sub_1804B9288.c)
 *     sub_1804D4528 @ 0x1804D4528 (sub_1804D4528.c)
 *     sub_1804D8200 @ 0x1804D8200 (sub_1804D8200.c)
 *     sub_1804DBE04 @ 0x1804DBE04 (sub_1804DBE04.c)
 *     sub_1804DC240 @ 0x1804DC240 (sub_1804DC240.c)
 *     sub_1804E9BC0 @ 0x1804E9BC0 (sub_1804E9BC0.c)
 *     sub_18051CAF4 @ 0x18051CAF4 (sub_18051CAF4.c)
 *     sub_18051CC74 @ 0x18051CC74 (sub_18051CC74.c)
 *     sub_18051E4CC @ 0x18051E4CC (sub_18051E4CC.c)
 *     sub_180528DC0 @ 0x180528DC0 (sub_180528DC0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801EFD60(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 3);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 32LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
