/*
 * XREFs of sub_1801381F0 @ 0x1801381F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 */

__int64 __fastcall sub_1801381F0(__int64 a1, char a2)
{
  sub_18008C238((volatile signed __int32 **)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
