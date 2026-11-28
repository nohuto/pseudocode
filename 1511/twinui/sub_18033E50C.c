/*
 * XREFs of sub_18033E50C @ 0x18033E50C
 * Callers:
 *     sub_180164160 @ 0x180164160 (sub_180164160.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     sub_18033E460 @ 0x18033E460 (sub_18033E460.c)
 */

__int64 __fastcall sub_18033E50C(__int64 a1, char a2)
{
  _QWORD *v3; // rcx

  v3 = (_QWORD *)(a1 + 136);
  *v3 = off_180612C68;
  sub_1801489A4((__int64)v3);
  sub_180008184((__int64 *)(a1 + 128));
  sub_180008184((__int64 *)(a1 + 120));
  sub_180008184((__int64 *)(a1 + 112));
  sub_180008184((__int64 *)(a1 + 104));
  *(_DWORD *)(a1 + 76) = -1073741823;
  sub_18033E460(a1 + 16);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
