/*
 * XREFs of sub_1803D6468 @ 0x1803D6468
 * Callers:
 *     sub_1803D4806 @ 0x1803D4806 (sub_1803D4806.c)
 *     sub_1803DB6A0 @ 0x1803DB6A0 (sub_1803DB6A0.c)
 * Callees:
 *     sub_1800D44E8 @ 0x1800D44E8 (sub_1800D44E8.c)
 *     sub_1803D725C @ 0x1803D725C (sub_1803D725C.c)
 *     sub_1803DB59C @ 0x1803DB59C (sub_1803DB59C.c)
 *     sub_1803DE5D0 @ 0x1803DE5D0 (sub_1803DE5D0.c)
 */

__int64 __fastcall sub_1803D6468(__int64 a1)
{
  CO_MTA_USAGE_COOKIE v2; // rcx

  sub_1803DE5D0(a1 + 48, 0LL);
  sub_1803DB59C(a1 + 64);
  if ( *(_QWORD *)(a1 + 48) )
    sub_1803D725C();
  v2 = *(CO_MTA_USAGE_COOKIE *)(a1 + 40);
  if ( v2 )
    CoDecrementMTAUsage(v2);
  sub_1800D44E8((volatile signed __int32 **)(a1 + 8));
  operator delete((void *)a1);
  return a1;
}
