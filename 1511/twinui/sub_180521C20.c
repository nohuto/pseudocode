/*
 * XREFs of sub_180521C20 @ 0x180521C20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CE29C @ 0x1800CE29C (sub_1800CE29C.c)
 */

__int64 __fastcall sub_180521C20(__int64 a1, char a2)
{
  sub_1800CE29C((__int64 *)(a1 + 24));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
