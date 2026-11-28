/*
 * XREFs of sub_1805CFF74 @ 0x1805CFF74
 * Callers:
 *     sub_1805D09B4 @ 0x1805D09B4 (sub_1805D09B4.c)
 *     sub_1805D0BE0 @ 0x1805D0BE0 (sub_1805D0BE0.c)
 *     sub_1805D0C48 @ 0x1805D0C48 (sub_1805D0C48.c)
 *     sub_1805D0E2C @ 0x1805D0E2C (sub_1805D0E2C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805CFF74(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rcx

  *a2 = 0LL;
  if ( a1 && (v2 = (_QWORD *)(a1 + 32), *v2) )
    return sub_1800D330C(v2, (__int64)&stru_180625368, a2);
  else
    return 2147942421LL;
}
