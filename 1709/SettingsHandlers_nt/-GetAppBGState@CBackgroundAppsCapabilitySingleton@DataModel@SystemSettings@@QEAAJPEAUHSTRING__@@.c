/*
 * XREFs of ?GetAppBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAH@Z @ 0x180092308
 * Callers:
 *     ?GetValue@CBackgroundAppListItem@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800929F0 (-GetValue@CBackgroundAppListItem@DataModel@SystemSettings@@MEAA_NXZ.c)
 * Callees:
 *     ?GetBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@PEAW4BackgroundCapability@23@@Z @ 0x180092368 (-GetBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@PEA.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x180092728 (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 */

__int64 __fastcall SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::GetAppBGState(
        SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *this,
        HSTRING a2,
        int *a3)
{
  __int64 result; // rax
  SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *v6; // rcx
  int v7; // [rsp+30h] [rbp+8h] BYREF
  int v8; // [rsp+34h] [rbp+Ch]

  v8 = HIDWORD(this);
  v7 = 2;
  result = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult();
  if ( (int)result >= 0 )
  {
    if ( a2 )
    {
      result = SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::GetBGState(
                 v6,
                 a2,
                 (enum SystemSettings::DataModel::BackgroundCapability *)&v7);
      if ( (int)result >= 0 )
        *a3 = v7 == 1;
    }
    else
    {
      return 2147500037LL;
    }
  }
  return result;
}
