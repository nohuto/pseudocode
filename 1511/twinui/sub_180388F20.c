/*
 * XREFs of sub_180388F20 @ 0x180388F20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18037F6B8 @ 0x18037F6B8 (sub_18037F6B8.c)
 */

__int64 *__fastcall sub_180388F20(__int64 *a1, char a2)
{
  *a1 = (__int64)off_18067C6B0;
  sub_18037F6B8(a1 + 5);
  sub_180008184(a1 + 4);
  sub_180008184(a1 + 3);
  sub_180008184(a1 + 2);
  *((_DWORD *)a1 + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
