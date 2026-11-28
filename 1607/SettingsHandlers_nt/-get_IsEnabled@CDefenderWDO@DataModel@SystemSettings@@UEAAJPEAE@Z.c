/*
 * XREFs of ?get_IsEnabled@CDefenderWDO@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1802326D0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ?IsEnabled@CDataLayerBase@@QEAAEXZ @ 0x180231DF0 (-IsEnabled@CDataLayerBase@@QEAAEXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDefenderWDO::get_IsEnabled(
        SystemSettings::DataModel::CDefenderWDO *this,
        unsigned __int8 *a2)
{
  CDataLayerBase *v3; // rcx
  bool IsEnabled; // al
  unsigned __int8 v5; // cl
  _SYSTEM_INFO SystemInfo; // [rsp+20h] [rbp-38h] BYREF

  memset_0(&SystemInfo, 0, sizeof(SystemInfo));
  GetNativeSystemInfo(&SystemInfo);
  IsEnabled = CDataLayerBase::IsEnabled(v3);
  v5 = 0;
  if ( IsEnabled && (!SystemInfo.wProcessorArchitecture || SystemInfo.wProcessorArchitecture == 9) )
    v5 = 1;
  *a2 = v5;
  return 0LL;
}
