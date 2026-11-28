/*
 * XREFs of ?GetStartTilesScaleFactor@@YAXAEBU_DPI_INFORMATION@@PEAI@Z @ 0x1800F838C
 * Callers:
 *     ?_initimpl@CImmersiveOrPrimaryMonitor@@CAJPEAUHMONITOR__@@QEAUSCALINGINFO@@@Z @ 0x1800F82A0 (-_initimpl@CImmersiveOrPrimaryMonitor@@CAJPEAUHMONITOR__@@QEAUSCALINGINFO@@@Z.c)
 * Callees:
 *     ?GetLegacyModernScaleFactor@@YA?AW4DEVICE_SCALE_FACTOR@@K@Z @ 0x1800F8438 (-GetLegacyModernScaleFactor@@YA-AW4DEVICE_SCALE_FACTOR@@K@Z.c)
 *     _ShiftScaleFactor @ 0x1800F84C4 (_ShiftScaleFactor.c)
 *     _DisableIndependentStartTiles @ 0x1800F84F4 (_DisableIndependentStartTiles.c)
 */

void __fastcall GetStartTilesScaleFactor(const _DPI_INFORMATION *dpiInfo, DEVICE_SCALE_FACTOR *pScaleFactor)
{
  DEVICE_SCALE_FACTOR LegacyModernScaleFactor; // ebp
  DEVICE_SCALE_FACTOR v5; // r14d
  bool v6; // cl
  unsigned int v7; // eax
  const unsigned int *v8; // rdx
  unsigned int v9; // ebx
  unsigned int i; // ecx
  int v12; // ebx
  int v13; // ebp
  float v14; // xmm1_4
  float v15; // xmm0_4

  LegacyModernScaleFactor = GetLegacyModernScaleFactor(dpiInfo->DesktopScaleFactor);
  v5 = GetLegacyModernScaleFactor(dpiInfo->BaselineDesktopScaleFactor);
  if ( DisableIndependentStartTiles(v6) )
  {
    *pScaleFactor = LegacyModernScaleFactor;
  }
  else
  {
    v7 = 0;
    v8 = s_rgScaleFactors;
    v9 = 0;
    for ( i = 0; i < 4; ++i )
    {
      if ( *v8 == v5 )
        v7 = i;
      if ( *v8++ == LegacyModernScaleFactor )
        v9 = i;
    }
    v12 = v9 - v7;
    v13 = (dpiInfo->PhysicalDpi.cx + dpiInfo->PhysicalDpi.cy) / 2;
    if ( !v13
      || ((v14 = (float)MulDiv(150, dpiInfo->BaselineDeviceScaleFactor, 100) / (float)v13,
           (float)((float)(int)dpiInfo->ViewDistTenthsOfInch / 10.0) < 28.0)
        ? (v15 = FLOAT_1_1538)
        : (v15 = FLOAT_1_259843),
          v14 > v15) )
    {
      if ( v12 >= 0 )
        --v12;
    }
    *pScaleFactor = ShiftScaleFactor(v5, v12);
  }
}
