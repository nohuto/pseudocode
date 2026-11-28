/*
 * XREFs of UrlpIsSafeType @ 0x1C01575F8
 * Callers:
 *     UrlpAcceptChar @ 0x1C01F7778 (UrlpAcceptChar.c)
 *     UrlpStringToULongLong @ 0x1C01F83FC (UrlpStringToULongLong.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall UrlpIsSafeType(unsigned __int16 a1, unsigned __int8 a2)
{
  return (unsigned __int16)(a1 - 32) <= 0x5Fu && (g_IsSafe[a1 - 32] & a2) != 0;
}
