/*
 * XREFs of sub_180367940 @ 0x180367940
 * Callers:
 *     sub_18036CE20 @ 0x18036CE20 (sub_18036CE20.c)
 *     sub_18036CED0 @ 0x18036CED0 (sub_18036CED0.c)
 * Callees:
 *     sub_18037481C @ 0x18037481C (sub_18037481C.c)
 */

_DWORD *__fastcall sub_180367940(_DWORD *a1, char a2)
{
  a1[11] = -1073741823;
  sub_18037481C();
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
