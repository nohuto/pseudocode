/*
 * XREFs of sub_1803D67B0 @ 0x1803D67B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180101BA8 @ 0x180101BA8 (sub_180101BA8.c)
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 *     sub_1803D5808 @ 0x1803D5808 (sub_1803D5808.c)
 */

__int64 *__fastcall sub_1803D67B0(__int64 *a1, char a2)
{
  volatile signed __int32 *v4; // rcx

  sub_180008184(a1 + 16);
  v4 = (volatile signed __int32 *)a1[15];
  if ( v4 )
    sub_18011F294(v4);
  sub_180101BA8(a1 + 13);
  sub_1803D5808(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
