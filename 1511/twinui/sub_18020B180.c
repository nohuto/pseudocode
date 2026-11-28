/*
 * XREFs of sub_18020B180 @ 0x18020B180
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18020A208 @ 0x18020A208 (sub_18020A208.c)
 */

// Hidden C++ exception states: #wind=5
void *__fastcall sub_18020B180(void *a1, char a2)
{
  sub_18020A208((LPVOID *)a1 + 4);
  sub_180008184((__int64 *)a1 + 3);
  sub_180008184((__int64 *)a1 + 2);
  *(_QWORD *)a1 = &off_18060ED28;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
