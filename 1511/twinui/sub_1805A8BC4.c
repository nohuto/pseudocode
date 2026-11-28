/*
 * XREFs of sub_1805A8BC4 @ 0x1805A8BC4
 * Callers:
 *     sub_180170BE0 @ 0x180170BE0 (sub_180170BE0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805A8BC4(__int64 a1, char a2)
{
  *(_DWORD *)(a1 + 36) = -1073741823;
  *(_QWORD *)(a1 + 16) = off_18061D508;
  *(_DWORD *)(a1 + 28) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
