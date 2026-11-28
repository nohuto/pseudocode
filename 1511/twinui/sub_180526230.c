/*
 * XREFs of sub_180526230 @ 0x180526230
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     sub_180126184 @ 0x180126184 (sub_180126184.c)
 *     sub_18012629C @ 0x18012629C (sub_18012629C.c)
 *     sub_180126510 @ 0x180126510 (sub_180126510.c)
 */

__int64 __fastcall sub_180526230(__int64 a1, char a2)
{
  sub_1800FCF00((volatile signed __int32 **)(a1 + 40));
  sub_180126510((volatile signed __int32 **)(a1 + 32));
  sub_180126184((__int64 *)(a1 + 24));
  sub_18012629C((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
