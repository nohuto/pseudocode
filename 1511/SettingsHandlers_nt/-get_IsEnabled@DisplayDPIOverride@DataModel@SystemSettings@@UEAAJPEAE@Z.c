/*
 * XREFs of ?get_IsEnabled@DisplayDPIOverride@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800CBCF0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsWin8DPIScalingChangePending@CDisplayDataSingleton@@UEAA_NXZ @ 0x1800C41F0 (-IsWin8DPIScalingChangePending@CDisplayDataSingleton@@UEAA_NXZ.c)
 *     ?_Initialize@DisplayDPIOverride@DataModel@SystemSettings@@AEAAJ_N@Z @ 0x1800CA178 (-_Initialize@DisplayDPIOverride@DataModel@SystemSettings@@AEAAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::DisplayDPIOverride::get_IsEnabled(
        SystemSettings::DataModel::DisplayDPIOverride *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v4; // si
  bool v5; // di
  __int64 result; // rax

  SystemSettings::DataModel::DisplayDPIOverride::_Initialize(this, 0);
  v4 = 1;
  v5 = *((_QWORD *)this + 30) > 1uLL;
  if ( GetSystemMetrics(4096) && GetSystemMetrics(8198) )
    v5 = 0;
  if ( !v5
    || byte_1803A1BE2
    || CDisplayDataSingleton::IsWin8DPIScalingChangePending((CDisplayDataSingleton *)&g_DisplayDataSingleton) )
  {
    v4 = 0;
  }
  result = 0LL;
  *a2 = v4;
  return result;
}
