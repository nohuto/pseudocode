/*
 * XREFs of sub_18054D8F4 @ 0x18054D8F4
 * Callers:
 *     sub_180427C28 @ 0x180427C28 (sub_180427C28.c)
 *     sub_1804283FC @ 0x1804283FC (sub_1804283FC.c)
 *     sub_180428690 @ 0x180428690 (sub_180428690.c)
 *     sub_18056CE4C @ 0x18056CE4C (sub_18056CE4C.c)
 *     sub_1805750AC @ 0x1805750AC (sub_1805750AC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18054D8F4(__int64 a1, __int64 a2, int a3)
{
  __int16 v3; // ax
  _WORD v5[20]; // [rsp+20h] [rbp-28h] BYREF

  v5[0] = 11;
  v3 = 0;
  if ( a3 )
    v3 = -1;
  v5[4] = v3;
  return (*(__int64 (__fastcall **)(__int64, __int64, _WORD *))(*(_QWORD *)a1 + 48LL))(a1, a2, v5);
}
