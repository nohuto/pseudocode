/*
 * XREFs of sub_18053FC70 @ 0x18053FC70
 * Callers:
 *     <none>
 * Callees:
 *     sub_18053B1D0 @ 0x18053B1D0 (sub_18053B1D0.c)
 */

__int64 __fastcall sub_18053FC70(__int64 a1, char a2)
{
  sub_18053B1D0((volatile signed __int32 **)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
