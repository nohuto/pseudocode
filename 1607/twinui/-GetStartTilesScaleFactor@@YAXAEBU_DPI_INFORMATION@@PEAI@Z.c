/*
 * XREFs of ?GetStartTilesScaleFactor@@YAXAEBU_DPI_INFORMATION@@PEAI@Z @ 0x1801A7A10
 * Callers:
 *     ?_initimpl@CImmersiveOrPrimaryMonitor@@CAJPEAUHMONITOR__@@QEAUSCALINGINFO@@@Z @ 0x1801A791C (-_initimpl@CImmersiveOrPrimaryMonitor@@CAJPEAUHMONITOR__@@QEAUSCALINGINFO@@@Z.c)
 * Callees:
 *     ?GetLegacyModernScaleFactor@@YA?AW4DEVICE_SCALE_FACTOR@@K@Z @ 0x1801921D4 (-GetLegacyModernScaleFactor@@YA-AW4DEVICE_SCALE_FACTOR@@K@Z.c)
 *     _ShiftScaleFactor @ 0x1801A7AC8 (_ShiftScaleFactor.c)
 *     _DisableIndependentStartTiles @ 0x1801A7B08 (_DisableIndependentStartTiles.c)
 */

void __fastcall GetStartTilesScaleFactor(const struct _DPI_INFORMATION *a1, unsigned int *a2)
{
  unsigned int LegacyModernScaleFactor; // ebp
  unsigned int v5; // r14d
  int v6; // ecx
  _DWORD *v7; // r8
  int v8; // ebx
  int v9; // edx
  int v11; // ebx
  int v12; // ebp
  float v13; // xmm1_4
  float v14; // xmm0_4

  LegacyModernScaleFactor = GetLegacyModernScaleFactor(*((_DWORD *)a1 + 2));
  v5 = GetLegacyModernScaleFactor(*((_DWORD *)a1 + 3));
  if ( (unsigned __int8)DisableIndependentStartTiles() )
  {
    *a2 = LegacyModernScaleFactor;
  }
  else
  {
    v6 = 0;
    v7 = &unk_18067F268;
    v8 = 0;
    v9 = 0;
    do
    {
      if ( *v7 == v5 )
        v6 = v9;
      if ( *v7++ == LegacyModernScaleFactor )
        v8 = v9;
      ++v9;
    }
    while ( (unsigned __int64)v9 < 4 );
    v11 = v8 - v6;
    v12 = (*((_DWORD *)a1 + 10) + *((_DWORD *)a1 + 11)) / 2;
    if ( !v12
      || ((v13 = (float)MulDiv(150, *((_DWORD *)a1 + 1), 100) / (float)v12,
           (float)((float)*((int *)a1 + 16) / 10.0) < 28.0)
        ? (v14 = FLOAT_1_1538)
        : (v14 = FLOAT_1_259843),
          v13 > v14) )
    {
      if ( v11 >= 0 )
        --v11;
    }
    *a2 = ShiftScaleFactor(v5, (unsigned int)v11, v7);
  }
}
