/*
 * XREFs of sub_18056A3E0 @ 0x18056A3E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18056A28C @ 0x18056A28C (sub_18056A28C.c)
 */

__int64 __fastcall sub_18056A3E0(__int64 a1, char a2)
{
  sub_18056A28C((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
