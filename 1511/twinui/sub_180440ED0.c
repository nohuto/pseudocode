/*
 * XREFs of sub_180440ED0 @ 0x180440ED0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_18043F05C @ 0x18043F05C (sub_18043F05C.c)
 */

__int64 __fastcall sub_180440ED0(__int64 a1, _QWORD *a2)
{
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065AE10);
  *a2 = 0LL;
  if ( *(_BYTE *)(a1 + 24) )
    return 2147483662LL;
  else
    return sub_18043F05C(a1 + 16, a2);
}
