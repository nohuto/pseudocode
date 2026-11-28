/*
 * XREFs of ?DetermineExtendRectFlagsFromRegion@SnapLayoutHelpers@@YA?AW4ExtendRectFlags@1@W4SnapRegion@@@Z @ 0x180426960
 * Callers:
 *     ?GetCorrectedFramePosition@CSnappedWindow@@UEBA?AUCRect@Geometry@@XZ @ 0x180427FD0 (-GetCorrectedFramePosition@CSnappedWindow@@UEBA-AUCRect@Geometry@@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SnapLayoutHelpers::DetermineExtendRectFlagsFromRegion(int region)
{
  __int64 result; // rax

  result = 0LL;
  if ( region <= 0 )
    goto LABEL_9;
  if ( region <= 3 )
  {
    result = 4LL;
    goto LABEL_9;
  }
  if ( region == 4 )
    goto LABEL_6;
  if ( region <= 7 )
  {
    result = 8LL;
    goto LABEL_9;
  }
  if ( region == 8 )
LABEL_6:
    result = 12LL;
LABEL_9:
  if ( region == 1 )
    return (unsigned int)result | 1;
  if ( region == 2 )
    return (unsigned int)result | 3;
  if ( region <= 2 )
    return result;
  if ( region <= 5 )
    return (unsigned int)result | 2;
  if ( region == 6 )
    return (unsigned int)result | 3;
  if ( region <= 8 )
    return (unsigned int)result | 1;
  return result;
}
