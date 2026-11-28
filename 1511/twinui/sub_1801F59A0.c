/*
 * XREFs of sub_1801F59A0 @ 0x1801F59A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801F596C @ 0x1801F596C (sub_1801F596C.c)
 */

__int64 __fastcall sub_1801F59A0(__int64 a1, char a2)
{
  sub_1801F596C((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
