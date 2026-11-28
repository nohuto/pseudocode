/*
 * XREFs of sub_1801EBE40 @ 0x1801EBE40
 * Callers:
 *     sub_1801EAA98 @ 0x1801EAA98 (sub_1801EAA98.c)
 *     sub_1801EACAC @ 0x1801EACAC (sub_1801EACAC.c)
 *     sub_1801EAD20 @ 0x1801EAD20 (sub_1801EAD20.c)
 *     sub_1802C9850 @ 0x1802C9850 (sub_1802C9850.c)
 *     sub_1802C9950 @ 0x1802C9950 (sub_1802C9950.c)
 *     sub_1802CA350 @ 0x1802CA350 (sub_1802CA350.c)
 *     sub_18030F2F0 @ 0x18030F2F0 (sub_18030F2F0.c)
 *     sub_1803109E0 @ 0x1803109E0 (sub_1803109E0.c)
 *     sub_180312CD0 @ 0x180312CD0 (sub_180312CD0.c)
 *     sub_180314040 @ 0x180314040 (sub_180314040.c)
 *     sub_180315F88 @ 0x180315F88 (sub_180315F88.c)
 *     sub_180319A30 @ 0x180319A30 (sub_180319A30.c)
 *     sub_18031F224 @ 0x18031F224 (sub_18031F224.c)
 *     sub_18033B50C @ 0x18033B50C (sub_18033B50C.c)
 *     sub_18033C778 @ 0x18033C778 (sub_18033C778.c)
 *     sub_18033C840 @ 0x18033C840 (sub_18033C840.c)
 *     sub_18033CAF0 @ 0x18033CAF0 (sub_18033CAF0.c)
 *     sub_18033CC14 @ 0x18033CC14 (sub_18033CC14.c)
 *     sub_18033D700 @ 0x18033D700 (sub_18033D700.c)
 *     sub_18033D7F8 @ 0x18033D7F8 (sub_18033D7F8.c)
 *     sub_18033DB0C @ 0x18033DB0C (sub_18033DB0C.c)
 *     sub_180399000 @ 0x180399000 (sub_180399000.c)
 *     sub_180399130 @ 0x180399130 (sub_180399130.c)
 *     sub_180399748 @ 0x180399748 (sub_180399748.c)
 *     sub_180399894 @ 0x180399894 (sub_180399894.c)
 *     sub_1804AE844 @ 0x1804AE844 (sub_1804AE844.c)
 *     sub_1804B222C @ 0x1804B222C (sub_1804B222C.c)
 *     sub_1804E00CC @ 0x1804E00CC (sub_1804E00CC.c)
 *     sub_18051E200 @ 0x18051E200 (sub_18051E200.c)
 *     sub_1805A3014 @ 0x1805A3014 (sub_1805A3014.c)
 *     sub_1805A4CE4 @ 0x1805A4CE4 (sub_1805A4CE4.c)
 *     sub_1805A4DA0 @ 0x1805A4DA0 (sub_1805A4DA0.c)
 *     sub_1805A4F40 @ 0x1805A4F40 (sub_1805A4F40.c)
 *     sub_1805A51B0 @ 0x1805A51B0 (sub_1805A51B0.c)
 *     sub_1805B5814 @ 0x1805B5814 (sub_1805B5814.c)
 *     sub_1805B8A80 @ 0x1805B8A80 (sub_1805B8A80.c)
 *     sub_1805CF0B0 @ 0x1805CF0B0 (sub_1805CF0B0.c)
 *     sub_1805D2C30 @ 0x1805D2C30 (sub_1805D2C30.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1801EBE40(_QWORD *a1)
{
  bool result; // al

  result = 1;
  if ( *a1 )
  {
    result = (unsigned int)DeleteHandle() != 0;
    *a1 = 0LL;
  }
  return result;
}
