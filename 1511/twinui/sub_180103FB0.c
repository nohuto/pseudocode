/*
 * XREFs of sub_180103FB0 @ 0x180103FB0
 * Callers:
 *     sub_180103E70 @ 0x180103E70 (sub_180103E70.c)
 * Callees:
 *     sub_180132630 @ 0x180132630 (sub_180132630.c)
 */

_QWORD *__fastcall sub_180103FB0(_QWORD *a1, char a2)
{
  void *v4; // rcx

  *a1 = &off_18060A590;
  v4 = (void *)a1[2];
  if ( v4 )
  {
    sub_180132630(v4);
    a1[2] = 0LL;
  }
  *((_DWORD *)a1 + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
