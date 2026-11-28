/*
 * XREFs of ?GetNearestSupportedScaleFactor@BadgeWindowUtils@@YA?AW4DEVICE_SCALE_FACTOR@@W42@@Z @ 0x18025B7D4
 * Callers:
 *     ?GetTargetViewPosition@BadgeWindowUtils@@YAJPEAUIApplicationView@@PEAUWindowPosition@1@@Z @ 0x18025B810 (-GetTargetViewPosition@BadgeWindowUtils@@YAJPEAUIApplicationView@@PEAUWindowPosition@1@@Z.c)
 *     ?PersistBadgeOffsetForView@BadgeWindowPositionCache@@UEAAJPEAUIApplicationView@@IW4PersistPositionFlags@@@Z @ 0x18025CB10 (-PersistBadgeOffsetForView@BadgeWindowPositionCache@@UEAAJPEAUIApplicationView@@IW4PersistPositi.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BadgeWindowUtils::GetNearestSupportedScaleFactor(int scaleFactor)
{
  __int64 result; // rax

  result = 400LL;
  if ( scaleFactor < 400 )
  {
    result = 300LL;
    if ( scaleFactor < 300 )
    {
      result = 250LL;
      if ( scaleFactor < 250 )
      {
        result = 200LL;
        if ( scaleFactor < 200 )
        {
          result = 150LL;
          if ( scaleFactor < 150 )
          {
            result = 100LL;
            if ( scaleFactor >= 125 )
              return 125LL;
          }
        }
      }
    }
  }
  return result;
}
