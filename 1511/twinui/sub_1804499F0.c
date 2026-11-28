/*
 * XREFs of sub_1804499F0 @ 0x1804499F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_180448BF0 @ 0x180448BF0 (sub_180448BF0.c)
 */

__int64 __fastcall sub_1804499F0(__int64 a1, _QWORD *a2)
{
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065B500);
  *a2 = 0LL;
  if ( *(_BYTE *)(a1 + 32) )
    return 2147483662LL;
  else
    return sub_180448BF0(a1 + 24, a2);
}
