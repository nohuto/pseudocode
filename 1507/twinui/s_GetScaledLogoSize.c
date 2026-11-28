/*
 * XREFs of s_GetScaledLogoSize @ 0x180343C8C
 * Callers:
 *     GetScaledSizeForLogo @ 0x18000CCA0 (GetScaledSizeForLogo.c)
 *     ??0CGridGroupFakeTileHost@@QEAA@XZ @ 0x1802E5740 (--0CGridGroupFakeTileHost@@QEAA@XZ.c)
 *     ?_LogoCachePreLoadResult@CLiveTileDataProvider@@AEAAJIPEAUTILE_PRELOAD_REQUEST@@@Z @ 0x18032A61C (-_LogoCachePreLoadResult@CLiveTileDataProvider@@AEAAJIPEAUTILE_PRELOAD_REQUEST@@@Z.c)
 *     ?UpdateTile@CZoomTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplateFactory@@@Z @ 0x180362D80 (-UpdateTile@CZoomTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemp.c)
 * Callees:
 *     s_GetTileMetrics @ 0x1800602D8 (s_GetTileMetrics.c)
 *     ?MulDiv@CSize@Geometry@@SA?AU12@AEBUtagSIZE@@HH@Z @ 0x18011234C (-MulDiv@CSize@Geometry@@SA-AU12@AEBUtagSIZE@@HH@Z.c)
 */

__int64 __fastcall s_GetScaledLogoSize(CLauncherSettings *a1, int a2, int a3, char a4, char a5, _QWORD *a6)
{
  char *TileMetrics; // rax
  int v9; // r9d
  int v10; // ecx
  int v11; // eax
  __int64 result; // rax
  int v13[2]; // [rsp+20h] [rbp-28h] BYREF
  int v14[8]; // [rsp+28h] [rbp-20h] BYREF

  TileMetrics = s_GetTileMetrics(a1, 0, a3, a5);
  if ( a4 )
  {
    a2 = 1;
    v9 = 1;
  }
  else
  {
    v9 = 100;
  }
  v10 = *((_DWORD *)TileMetrics + 9) - *((_DWORD *)TileMetrics + 7);
  v11 = *((_DWORD *)TileMetrics + 8) - *((_DWORD *)TileMetrics + 6);
  v13[1] = v10;
  v13[0] = v11;
  Geometry::CSize::MulDiv(v14, v13, a2, v9);
  result = *(_QWORD *)v14;
  *a6 = *(_QWORD *)v14;
  return result;
}
