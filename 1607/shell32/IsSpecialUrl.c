/*
 * XREFs of IsSpecialUrl @ 0x18004A348
 * Callers:
 *     ?_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z @ 0x180049C98 (-_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z.c)
 * Callees:
 *     GetUrlSchemeW @ 0x18004A36C (GetUrlSchemeW.c)
 */

_BOOL8 IsSpecialUrl()
{
  return (unsigned int)GetUrlSchemeW() - 15 <= 2;
}
