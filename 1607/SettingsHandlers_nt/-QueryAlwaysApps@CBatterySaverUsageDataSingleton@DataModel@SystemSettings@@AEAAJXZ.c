/*
 * XREFs of ?QueryAlwaysApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x18008DA60
 * Callers:
 *     ?UpdateQuery@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJKK@Z @ 0x18008EE54 (-UpdateQuery@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJKK@Z.c)
 * Callees:
 *     ?AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NHHW4_ENERGY_ESTIMATE_SRU_COLUMNS@@H@Z @ 0x180089F48 (-AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NHHW4.c)
 *     ?GetAppBGCapability@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAW4BackgroundCapability@23@@Z @ 0x18008B0C0 (-GetAppBGCapability@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRIN.c)
 */

HRESULT __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryAlwaysApps(
        SystemSettings::DataModel::CBatterySaverUsageDataSingleton *this)
{
  HRESULT v2; // edx
  __int64 *v3; // rbx
  unsigned __int16 *v4; // rdi
  __int64 v5; // rdx
  HRESULT result; // eax
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *v7; // rcx
  __int64 *v8; // rcx
  __int64 *i; // rax
  int v10; // [rsp+68h] [rbp+10h] BYREF
  HSTRING string; // [rsp+70h] [rbp+18h] BYREF

  v2 = 0;
  v3 = *(__int64 **)qword_18044D3A8;
  while ( v3 != (__int64 *)qword_18044D3A8 )
  {
    v4 = (unsigned __int16 *)v3[4];
    v5 = -1LL;
    do
      ++v5;
    while ( v4[v5] );
    result = WindowsCreateString((PCNZWCH)v3[4], v5, &string);
    if ( result < 0 )
      return result;
    if ( (int)SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetAppBGCapability(
                v7,
                string,
                (enum SystemSettings::DataModel::BackgroundCapability *)&v10) >= 0
      && v10 == 3 )
    {
      SystemSettings::DataModel::CBatterySaverUsageDataSingleton::AddtoApps((__int64)this, v4, 1, 0.0, 1, 0, 0, 0);
    }
    result = WindowsDeleteString(string);
    v2 = result;
    if ( result < 0 )
      return result;
    if ( !*((_BYTE *)v3 + 25) )
    {
      v8 = (__int64 *)v3[2];
      if ( *((_BYTE *)v8 + 25) )
      {
        for ( i = (__int64 *)v3[1]; !*((_BYTE *)i + 25) && v3 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v3 = i;
        v3 = i;
      }
      else
      {
        do
        {
          v3 = v8;
          v8 = (__int64 *)*v8;
        }
        while ( !*((_BYTE *)v8 + 25) );
      }
    }
  }
  return v2;
}
