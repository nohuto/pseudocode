/*
 * XREFs of ?SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@I@Z @ 0x1802DD0EC
 * Callers:
 *     ?SetValue@StartMoreTilesEnabled@Start@SystemSettings@@UEAAJ_N@Z @ 0x180238E00 (-SetValue@StartMoreTilesEnabled@Start@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLViewInfoHelper::SetProperty(__int64 a1, unsigned int a2, int a3)
{
  return TileDataLayerItemWrappers::TDLViewInfoHelper::_SetSimpleProperty<unsigned int>(
           a1,
           (__int64)(&off_180327A98)[2 * a2],
           a3);
}
