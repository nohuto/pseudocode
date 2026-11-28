/*
 * XREFs of sub_18054CEEC @ 0x18054CEEC
 * Callers:
 *     sub_18054D038 @ 0x18054D038 (sub_18054D038.c)
 *     sub_18054D0F4 @ 0x18054D0F4 (sub_18054D0F4.c)
 * Callees:
 *     sub_180133374 @ 0x180133374 (sub_180133374.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18054CEEC(
        __int64 (__fastcall **a1)(__int64, _QWORD, _QWORD),
        __int64 a2,
        unsigned int a3,
        unsigned int a4)
{
  if ( *a1 )
    return (unsigned int)(*a1)(a2, a3, a4);
  else
    return sub_180133374(a2, a3) % a4;
}
