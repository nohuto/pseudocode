/*
 * XREFs of s_GetTileMetrics @ 0x1800602D8
 * Callers:
 *     GetScaledSizeForLogo @ 0x18000CCA0 (GetScaledSizeForLogo.c)
 *     ?s_GetScaledTileMetrics@@YAXW4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TILE_ZOOM_LEVEL@@_N4PEAUTILE_METRICS@@@Z @ 0x1801123BC (-s_GetScaledTileMetrics@@YAXW4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TI.c)
 *     GetScaledVisualOffset @ 0x1801126D4 (GetScaledVisualOffset.c)
 *     GetScaledSizeForTileType @ 0x180115130 (GetScaledSizeForTileType.c)
 *     ?GetScaledContentSize@@YA?AUtagSIZE@@W4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FACTOR@@W4TILE_ZOOM_LEVEL@@_N@Z @ 0x180343B1C (-GetScaledContentSize@@YA-AUtagSIZE@@W4TILE_DUI_TEMPLATE@@W4TILE_LAYOUT_SIZE@@W4DEVICE_SCALE_FAC.c)
 *     s_GetScaledLogoSize @ 0x180343C8C (s_GetScaledLogoSize.c)
 * Callees:
 *     ?GetShowMoreAPVApps@CLauncherSettings@@QEAA_NXZ @ 0x1801205BC (-GetShowMoreAPVApps@CLauncherSettings@@QEAA_NXZ.c)
 */

char *__fastcall s_GetTileMetrics(CLauncherSettings *a1, int a2, int a3, char a4)
{
  __int64 v4; // rdi
  __int64 v5; // rbx
  int v6; // r8d
  int v7; // r8d
  char *v8; // rcx

  v4 = a2;
  v5 = (int)a1;
  v6 = a3 - 1;
  if ( !v6 )
  {
    v8 = (char *)&unk_1805FCED0;
    return &v8[128 * (v4 + 5 * v5)];
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v8 = (char *)&unk_1805FBCD0;
    return &v8[128 * (v4 + 5 * v5)];
  }
  if ( v7 == 1 )
  {
    v8 = (char *)&unk_1805FAB50;
    return &v8[128 * (v4 + 5 * v5)];
  }
  if ( a4 || (unsigned int)((_DWORD)a1 - 4) > 1 || !CLauncherSettings::GetShowMoreAPVApps(a1) )
  {
    v8 = (char *)&unk_1805D3860;
    return &v8[128 * (v4 + 5 * v5)];
  }
  return (char *)&unk_1805FCE50;
}
