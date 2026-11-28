/*
 * XREFs of sub_1802853E0 @ 0x1802853E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall sub_1802853E0(_QWORD *a1, char a2)
{
  void *v4; // rcx
  void *v5; // rcx

  *a1 = off_18066A6A0;
  a1[2] = &off_18066A748;
  v4 = (void *)a1[16];
  a1[16] = 0LL;
  if ( v4 )
    DeleteObject(v4);
  v5 = (void *)a1[12];
  if ( v5 )
    DeleteObject(v5);
  sub_1800C57DC((__int64)(a1 + 9));
  sub_180008184(a1 + 4);
  *((_DWORD *)a1 + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
