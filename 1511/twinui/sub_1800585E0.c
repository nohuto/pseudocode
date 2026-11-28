/*
 * XREFs of sub_1800585E0 @ 0x1800585E0
 * Callers:
 *     sub_18005858C @ 0x18005858C (sub_18005858C.c)
 * Callees:
 *     sub_1800CD660 @ 0x1800CD660 (sub_1800CD660.c)
 */

_QWORD *__fastcall sub_1800585E0(_QWORD *a1, char a2)
{
  __int64 v4; // rcx

  v4 = a1[1];
  if ( v4 )
  {
    a1[1] = 0LL;
    sub_1800CD660(v4);
  }
  *a1 = &off_18060ED28;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
