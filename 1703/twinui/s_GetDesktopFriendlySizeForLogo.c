/*
 * XREFs of s_GetDesktopFriendlySizeForLogo @ 0x1802E34C4
 * Callers:
 *     ?_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z @ 0x18029A038 (-_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall s_GetDesktopFriendlySizeForLogo(
        TILE_DUI_TEMPLATE size,
        DEVICE_SCALE_FACTOR pSizeOut,
        const tagSIZE *tileType,
        tagSIZE *scaleFactor)
{
  int v4; // eax
  tagSIZE v5; // [rsp+20h] [rbp+20h]

  *scaleFactor = 0LL;
  v4 = 24;
  if ( tileType->cx > 24 )
  {
    if ( tileType->cx > 34 )
    {
      v4 = 48;
      if ( tileType->cx > 48 )
        v4 = 64;
    }
    else
    {
      v4 = 32;
    }
  }
  v5.cx = v4;
  v5.cy = v4;
  *scaleFactor = v5;
}
