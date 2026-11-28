/*
 * XREFs of sub_180522260 @ 0x180522260
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CED30 @ 0x1800CED30 (sub_1800CED30.c)
 */

__int64 __fastcall sub_180522260(__int64 a1, char a2)
{
  sub_1800CED30((__int64 *)(a1 + 32));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
