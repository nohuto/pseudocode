/*
 * XREFs of sub_18033E58C @ 0x18033E58C
 * Callers:
 *     sub_18033E460 @ 0x18033E460 (sub_18033E460.c)
 *     sub_18034E060 @ 0x18034E060 (sub_18034E060.c)
 *     sub_180384ADC @ 0x180384ADC (sub_180384ADC.c)
 *     sub_18038B618 @ 0x18038B618 (sub_18038B618.c)
 *     sub_18038BA40 @ 0x18038BA40 (sub_18038BA40.c)
 *     sub_1804B39E0 @ 0x1804B39E0 (sub_1804B39E0.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 */

void *__fastcall sub_18033E58C(void *a1)
{
  sub_1800C57DC((__int64)a1);
  operator delete(a1);
  return a1;
}
