/*
 * XREFs of sub_1802CCD80 @ 0x1802CCD80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 */

__int64 __fastcall sub_1802CCD80(__int64 a1, char a2)
{
  sub_1800E4E50((void **)(a1 + 24));
  *(_DWORD *)(a1 + 20) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
