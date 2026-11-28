/*
 * XREFs of sub_18056BAC0 @ 0x18056BAC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180353C2C @ 0x180353C2C (sub_180353C2C.c)
 */

__int64 *__fastcall sub_18056BAC0(__int64 *a1, char a2)
{
  sub_180008184(a1 + 26);
  sub_180353C2C(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
