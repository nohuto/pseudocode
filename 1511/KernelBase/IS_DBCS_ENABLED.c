/*
 * XREFs of IS_DBCS_ENABLED @ 0x180062FA8
 * Callers:
 *     CharUpperA @ 0x18000FD90 (CharUpperA.c)
 *     CharUpperBuffA @ 0x18000FDE0 (CharUpperBuffA.c)
 *     CharPrevA @ 0x180062E80 (CharPrevA.c)
 *     CharLowerA @ 0x180062EE0 (CharLowerA.c)
 *     CharLowerBuffA @ 0x180062FD0 (CharLowerBuffA.c)
 *     IsCharAlphaNumericA @ 0x180079860 (IsCharAlphaNumericA.c)
 *     IsCharAlphaA @ 0x18009C900 (IsCharAlphaA.c)
 *     IsCharLowerA @ 0x18009C9A0 (IsCharLowerA.c)
 *     IsCharUpperA @ 0x18009CA20 (IsCharUpperA.c)
 * Callees:
 *     IsMBToWCSExtPresent @ 0x18007A890 (IsMBToWCSExtPresent.c)
 */

__int64 IS_DBCS_ENABLED()
{
  if ( (unsigned __int8)IsMBToWCSExtPresent() )
    return CheckDBCSEnabledExt();
  else
    return NlsMbCodePageTag;
}
