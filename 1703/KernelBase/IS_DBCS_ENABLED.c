/*
 * XREFs of IS_DBCS_ENABLED @ 0x180067900
 * Callers:
 *     CharUpperA @ 0x180027920 (CharUpperA.c)
 *     CharUpperBuffA @ 0x180027970 (CharUpperBuffA.c)
 *     CharPrevA @ 0x1800677E0 (CharPrevA.c)
 *     CharLowerA @ 0x180067840 (CharLowerA.c)
 *     CharLowerBuffA @ 0x180067930 (CharLowerBuffA.c)
 *     IsCharAlphaNumericA @ 0x180086210 (IsCharAlphaNumericA.c)
 *     IsCharAlphaA @ 0x1800ACD10 (IsCharAlphaA.c)
 *     IsCharLowerA @ 0x1800ACDB0 (IsCharLowerA.c)
 *     IsCharUpperA @ 0x1800ACE30 (IsCharUpperA.c)
 * Callees:
 *     IsMBToWCSExtPresent @ 0x180086F48 (IsMBToWCSExtPresent.c)
 */

__int64 IS_DBCS_ENABLED()
{
  if ( (unsigned __int8)IsMBToWCSExtPresent() )
    return CheckDBCSEnabledExt();
  else
    return NlsMbCodePageTag;
}
