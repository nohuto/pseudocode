/*
 * XREFs of ?OnSingletonInit@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x180092CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConnectToBAM@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x180091A54 (-ConnectToBAM@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?CreatePackageMaps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x180091F18 (-CreatePackageMaps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetBackgroundApps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x18009252C (-GetBackgroundApps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::OnSingletonInit(
        SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *this)
{
  int BackgroundApps; // edi
  __int64 v3; // rdx
  int PackageMaps; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( CoInitializeEx(0LL, 2u) == -2147417850 )
    *((_BYTE *)this + 216) = 0;
  BackgroundApps = SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::ConnectToBAM(this);
  if ( BackgroundApps < 0 )
  {
    v3 = 68LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v3,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\backgroundapps\\lib\\backgroundapps.cpp",
      (const char *)(unsigned int)BackgroundApps);
    return (unsigned int)BackgroundApps;
  }
  BackgroundApps = SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::GetBackgroundApps(this);
  if ( BackgroundApps < 0 )
  {
    v3 = 70LL;
    goto LABEL_5;
  }
  if ( *((_QWORD *)this + 24) )
    return 0LL;
  PackageMaps = SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::CreatePackageMaps(this);
  v6 = PackageMaps;
  if ( PackageMaps >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x4A,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\backgroundapps\\lib\\backgroundapps.cpp",
    (const char *)(unsigned int)PackageMaps);
  return v6;
}
