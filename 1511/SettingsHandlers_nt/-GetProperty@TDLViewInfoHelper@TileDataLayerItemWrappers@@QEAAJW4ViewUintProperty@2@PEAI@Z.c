/*
 * XREFs of ?GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@PEAI@Z @ 0x180270718
 * Callers:
 *     ?OnSingletonInit@CStartSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x18017B0F0 (-OnSingletonInit@CStartSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ?GetValue@StartMoreTilesEnabled@Start@SystemSettings@@UEAA_NXZ @ 0x180202B50 (-GetValue@StartMoreTilesEnabled@Start@SystemSettings@@UEAA_NXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty(__int64 a1, unsigned int a2, void *a3)
{
  return TileDataLayerItemWrappers::TDLViewInfoHelper::_GetSimpleProperty<unsigned int>(
           a1,
           (__int64)(&off_18033E488)[2 * a2],
           a3);
}
