/*
 * XREFs of ?GetStartTilesScaleFactor@@YAXAEBU_DPI_INFORMATION@@PEAI@Z @ 0x1804A1330
 * Callers:
 *     ?_initimpl@CImmersiveOrPrimaryMonitor@@CAJPEAUHMONITOR__@@QEAUSCALINGINFO@@@Z @ 0x1804A1568 (-_initimpl@CImmersiveOrPrimaryMonitor@@CAJPEAUHMONITOR__@@QEAUSCALINGINFO@@@Z.c)
 * Callees:
 *     _AreStartTilesTooBigAtScaleFactor @ 0x1804A13F0 (_AreStartTilesTooBigAtScaleFactor.c)
 *     _DisableIndependentStartTiles @ 0x1804A147C (_DisableIndependentStartTiles.c)
 *     ?GetLegacyModernScaleFactor@@YA?AW4DEVICE_SCALE_FACTOR@@K@Z @ 0x1804A1958 (-GetLegacyModernScaleFactor@@YA-AW4DEVICE_SCALE_FACTOR@@K@Z.c)
 */

void __fastcall GetStartTilesScaleFactor(const _DPI_INFORMATION *dpiInfo, DEVICE_SCALE_FACTOR *pScaleFactor)
{
  DEVICE_SCALE_FACTOR LegacyModernScaleFactor; // r14d
  DEVICE_SCALE_FACTOR v5; // edi
  bool v6; // cl
  unsigned int v7; // eax
  unsigned int v8; // ebx
  const unsigned int *v9; // rdx
  unsigned int i; // ecx
  int v12; // ebx
  unsigned int v13; // eax
  const unsigned int *v14; // rcx
  unsigned int v15; // ecx

  LegacyModernScaleFactor = GetLegacyModernScaleFactor(dpiInfo->DesktopScaleFactor);
  v5 = GetLegacyModernScaleFactor(dpiInfo->BaselineDesktopScaleFactor);
  if ( DisableIndependentStartTiles(v6) )
  {
    *pScaleFactor = LegacyModernScaleFactor;
  }
  else
  {
    v7 = 0;
    v8 = 0;
    v9 = s_rgScaleFactors;
    for ( i = 0; i < 4; ++i )
    {
      if ( *v9 == v5 )
        v7 = i;
      if ( *v9++ == LegacyModernScaleFactor )
        v8 = i;
    }
    v12 = v8 - v7;
    if ( AreStartTilesTooBigAtScaleFactor(dpiInfo) && v12 >= 0 )
      --v12;
    v13 = 0;
    v14 = s_rgScaleFactors;
    do
    {
      if ( *v14 == v5 )
        break;
      ++v13;
      ++v14;
    }
    while ( v13 < 4 );
    v15 = v13 + v12;
    if ( (int)(v13 + v12) >= 0 && v15 < 4 )
      v5 = s_rgScaleFactors[v15];
    *pScaleFactor = v5;
  }
}
