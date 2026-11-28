/*
 * XREFs of sub_1800B77AC @ 0x1800B77AC
 * Callers:
 *     sub_1800FFD54 @ 0x1800FFD54 (sub_1800FFD54.c)
 * Callees:
 *     sub_1800FFB6C @ 0x1800FFB6C (sub_1800FFB6C.c)
 */

_QWORD *__fastcall sub_1800B77AC(_QWORD *a1)
{
  sub_1800FFB6C();
  *a1 = &off_1805FA358;
  a1[2] = off_1806044E8;
  a1[3] = off_1805FA2D0;
  a1[8] = off_180604480;
  a1[9] = off_180607CE0;
  a1[11] = 0LL;
  a1[12] = 0LL;
  a1[13] = 0LL;
  a1[14] = 0LL;
  a1[15] = 0LL;
  return a1;
}
