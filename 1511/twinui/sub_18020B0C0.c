/*
 * XREFs of sub_18020B0C0 @ 0x18020B0C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18020A2F4 @ 0x18020A2F4 (sub_18020A2F4.c)
 */

// Hidden C++ exception states: #wind=5
void *__fastcall sub_18020B0C0(void *a1, char a2)
{
  sub_18020A2F4((LPVOID *)a1 + 4);
  sub_180008184((__int64 *)a1 + 3);
  sub_180008184((__int64 *)a1 + 2);
  *(_QWORD *)a1 = &off_18060ED28;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
