/*
 * XREFs of s_GetDesktopFriendlySizeForLogo @ 0x18012E3F4
 * Callers:
 *     GetScaledSizeForLogo @ 0x18000CCA0 (GetScaledSizeForLogo.c)
 *     ?_LoadAndCacheLogo@CLogoCachePrePopulateTask@@AEAAJPEBGPEAUITileCacheManager@@@Z @ 0x1800FDAD0 (-_LoadAndCacheLogo@CLogoCachePrePopulateTask@@AEAAJPEBGPEAUITileCacheManager@@@Z.c)
 *     ?s_GetScaledTileMetrics@@YAXW4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TILE_ZOOM_LEVEL@@_N4PEAUTILE_METRICS@@@Z @ 0x1801123BC (-s_GetScaledTileMetrics@@YAXW4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TI.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall s_GetDesktopFriendlySizeForLogo(int a1, int a2, int a3, int *a4, _QWORD *a5)
{
  int v6; // eax
  __int64 result; // rax
  __int64 v8; // [rsp+40h] [rbp+30h]

  *a5 = 0LL;
  if ( a2 == 3 )
  {
    if ( a3 <= 80 )
      goto LABEL_4;
    if ( a3 <= 100 )
    {
      v6 = 48;
      goto LABEL_5;
    }
    if ( a3 > 140 )
    {
      v6 = 96;
      goto LABEL_5;
    }
    goto LABEL_17;
  }
  v6 = 24;
  if ( *a4 <= 24 )
    goto LABEL_5;
  if ( *a4 <= 34 )
  {
LABEL_4:
    v6 = 32;
    goto LABEL_5;
  }
  v6 = 48;
  if ( *a4 <= 48 )
    goto LABEL_5;
  if ( a1 != 1 )
  {
LABEL_17:
    v6 = 64;
    goto LABEL_5;
  }
  if ( *a4 > 56 )
  {
    v6 = 64;
    if ( *a4 > 64 )
    {
      v6 = 96;
      if ( *a4 > 96 )
        v6 = 128;
    }
  }
LABEL_5:
  LODWORD(v8) = v6;
  HIDWORD(v8) = v6;
  result = v8;
  *a5 = v8;
  return result;
}
