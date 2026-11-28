/*
 * XREFs of sub_1803DB59C @ 0x1803DB59C
 * Callers:
 *     sub_1803D6468 @ 0x1803D6468 (sub_1803D6468.c)
 *     sub_1803D6750 @ 0x1803D6750 (sub_1803D6750.c)
 *     sub_1803D73DC @ 0x1803D73DC (sub_1803D73DC.c)
 *     sub_1803D7B34 @ 0x1803D7B34 (sub_1803D7B34.c)
 *     sub_1803DE544 @ 0x1803DE544 (sub_1803DE544.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803DB59C(_QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return (**(__int64 (__fastcall ***)(_QWORD, __int64))*a1)(*a1, 1LL);
  return result;
}
