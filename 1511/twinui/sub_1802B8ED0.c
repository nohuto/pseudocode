/*
 * XREFs of sub_1802B8ED0 @ 0x1802B8ED0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_180145D28 @ 0x180145D28 (sub_180145D28.c)
 */

_QWORD *__fastcall sub_1802B8ED0(_QWORD *a1, char a2)
{
  *a1 = off_180605340;
  a1[3] = off_180605008;
  sub_1800CE624(a1 + 8);
  sub_180145D28((__int64 (__fastcall ****)(_QWORD, __int64))a1 + 6);
  *((_DWORD *)a1 + 9) = -1073741823;
  sub_1800CA7D0(a1 + 2);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
