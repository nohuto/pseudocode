/*
 * XREFs of sub_1803F2720 @ 0x1803F2720
 * Callers:
 *     <none>
 * Callees:
 *     sub_180115B30 @ 0x180115B30 (sub_180115B30.c)
 */

__int64 __fastcall sub_1803F2720(__int64 a1, char a2)
{
  sub_180115B30((__int64 *)(a1 + 24));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
