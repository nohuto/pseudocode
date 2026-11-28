/*
 * XREFs of IS_DBCS_ENABLED @ 0x18006D5A0
 * Callers:
 *     CharUpperA @ 0x180068B10 (CharUpperA.c)
 *     CharUpperBuffA @ 0x180068B60 (CharUpperBuffA.c)
 *     CharPrevA @ 0x18006D480 (CharPrevA.c)
 *     CharLowerA @ 0x18006D4E0 (CharLowerA.c)
 *     CharLowerBuffA @ 0x18006D5D0 (CharLowerBuffA.c)
 *     IsCharAlphaA @ 0x1800AE580 (IsCharAlphaA.c)
 *     IsCharAlphaNumericA @ 0x1800AE620 (IsCharAlphaNumericA.c)
 *     IsCharLowerA @ 0x1800AE6C0 (IsCharLowerA.c)
 *     IsCharUpperA @ 0x1800AE740 (IsCharUpperA.c)
 * Callees:
 *     IsMBToWCSExtPresent @ 0x1800847AC (IsMBToWCSExtPresent.c)
 */

__int64 IS_DBCS_ENABLED()
{
  if ( (unsigned __int8)IsMBToWCSExtPresent() )
    return CheckDBCSEnabledExt();
  else
    return NlsMbCodePageTag;
}
