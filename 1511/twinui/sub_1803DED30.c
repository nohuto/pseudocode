/*
 * XREFs of sub_1803DED30 @ 0x1803DED30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1803DECBC @ 0x1803DECBC (sub_1803DECBC.c)
 */

__int64 *__fastcall sub_1803DED30(__int64 *a1, char a2)
{
  *a1 = (__int64)&off_180682748;
  a1[1] = (__int64)off_180682810;
  a1[2] = (__int64)off_180682830;
  a1[3] = (__int64)off_180682860;
  a1[4] = (__int64)off_1806828A0;
  a1[5] = (__int64)off_180682908;
  a1[6] = (__int64)off_180682700;
  sub_180008184(a1 + 14);
  sub_180008184(a1 + 13);
  sub_180008184(a1 + 12);
  sub_1800CA7D0(a1 + 11);
  sub_1803DECBC((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
