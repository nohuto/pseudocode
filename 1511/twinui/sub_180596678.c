/*
 * XREFs of sub_180596678 @ 0x180596678
 * Callers:
 *     sub_18030EF30 @ 0x18030EF30 (sub_18030EF30.c)
 *     sub_18030F6D0 @ 0x18030F6D0 (sub_18030F6D0.c)
 *     sub_18031D108 @ 0x18031D108 (sub_18031D108.c)
 *     sub_18031DDB4 @ 0x18031DDB4 (sub_18031DDB4.c)
 *     sub_18031FC2C @ 0x18031FC2C (sub_18031FC2C.c)
 *     sub_18032EF70 @ 0x18032EF70 (sub_18032EF70.c)
 *     sub_18033FFB0 @ 0x18033FFB0 (sub_18033FFB0.c)
 *     sub_180346EE8 @ 0x180346EE8 (sub_180346EE8.c)
 *     sub_1804A0B28 @ 0x1804A0B28 (sub_1804A0B28.c)
 *     sub_18051D670 @ 0x18051D670 (sub_18051D670.c)
 * Callees:
 *     sub_1805966A8 @ 0x1805966A8 (sub_1805966A8.c)
 *     sub_18059675C @ 0x18059675C (sub_18059675C.c)
 */

bool sub_180596678()
{
  char v0; // bl

  v0 = 0;
  if ( (unsigned __int8)sub_1805966A8() )
    return (unsigned __int8)sub_18059675C() == 0;
  return v0;
}
