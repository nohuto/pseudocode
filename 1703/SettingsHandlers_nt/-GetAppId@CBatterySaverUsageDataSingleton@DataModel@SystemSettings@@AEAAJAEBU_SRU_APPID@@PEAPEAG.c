/*
 * XREFs of ?GetAppId@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJAEBU_SRU_APPID@@PEAPEAGPEAW4AppType@23@@Z @ 0x18009FF08
 * Callers:
 *     ?QueryEnergyData@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJKH@Z @ 0x1800A158C (-QueryEnergyData@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJKH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::GetAppId(
        SystemSettings::DataModel::CBatterySaverUsageDataSingleton *this,
        const struct _SRU_APPID *a2,
        unsigned __int16 **a3,
        enum SystemSettings::DataModel::AppType *a4)
{
  unsigned int v4; // r10d

  v4 = 0;
  if ( *(_DWORD *)a2 )
  {
    if ( *(_DWORD *)a2 == 1 )
    {
      *a3 = (unsigned __int16 *)*((_QWORD *)a2 + 1);
      *(_DWORD *)a4 = 2;
    }
    else if ( *(_DWORD *)a2 == 2 )
    {
      *a3 = (unsigned __int16 *)*((_QWORD *)a2 + 1);
      *(_DWORD *)a4 = 1;
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  else
  {
    *a3 = (unsigned __int16 *)*((_QWORD *)a2 + 1);
    *(_DWORD *)a4 = 0;
  }
  return v4;
}
