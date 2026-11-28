/*
 * XREFs of IsSpecialUrl @ 0x180119EE8
 * Callers:
 *     ?_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z @ 0x18011957C (-_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z.c)
 * Callees:
 *     GetUrlSchemeW @ 0x180119F0C (GetUrlSchemeW.c)
 */

_BOOL8 IsSpecialUrl()
{
  return (unsigned int)GetUrlSchemeW() - 15 <= 2;
}
