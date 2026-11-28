/*
 * XREFs of sub_1805A5524 @ 0x1805A5524
 * Callers:
 *     sub_180170AD0 @ 0x180170AD0 (sub_180170AD0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805A5524(__int64 a1, char a2)
{
  *(_DWORD *)(a1 + 28) = -1073741823;
  *(_QWORD *)(a1 + 8) = off_18061D508;
  *(_DWORD *)(a1 + 20) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
