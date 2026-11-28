/*
 * XREFs of sub_1804E7E40 @ 0x1804E7E40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 */

__int64 __fastcall sub_1804E7E40(__int64 a1, char a2)
{
  sub_1800CA7D0((__int64 *)(a1 + 32));
  sub_1800FCF00((volatile signed __int32 **)(a1 + 24));
  *(_DWORD *)(a1 + 20) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
