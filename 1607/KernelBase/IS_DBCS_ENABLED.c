/*
 * XREFs of IS_DBCS_ENABLED @ 0x180065218
 * Callers:
 *     CharUpperA @ 0x1800600C0 (CharUpperA.c)
 *     CharUpperBuffA @ 0x180060110 (CharUpperBuffA.c)
 *     CharPrevA @ 0x1800650F0 (CharPrevA.c)
 *     CharLowerA @ 0x180065150 (CharLowerA.c)
 *     CharLowerBuffA @ 0x180065240 (CharLowerBuffA.c)
 *     IsCharAlphaNumericA @ 0x180079A00 (IsCharAlphaNumericA.c)
 *     IsCharAlphaA @ 0x18009B590 (IsCharAlphaA.c)
 *     IsCharLowerA @ 0x18009B630 (IsCharLowerA.c)
 *     IsCharUpperA @ 0x18009B6B0 (IsCharUpperA.c)
 * Callees:
 *     IsMBToWCSExtPresent @ 0x18007AAA0 (IsMBToWCSExtPresent.c)
 */

__int64 IS_DBCS_ENABLED()
{
  if ( (unsigned __int8)IsMBToWCSExtPresent() )
    return CheckDBCSEnabledExt();
  else
    return NlsMbCodePageTag;
}
