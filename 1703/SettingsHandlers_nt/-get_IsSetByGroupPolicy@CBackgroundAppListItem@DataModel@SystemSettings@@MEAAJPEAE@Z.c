/*
 * XREFs of ?get_IsSetByGroupPolicy@CBackgroundAppListItem@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x180098440
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsAppBGStateLocked@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAEPEAUHSTRING__@@@Z @ 0x180097570 (-IsAppBGStateLocked@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAEPEAUHSTRIN.c)
 *     ?GetPackageFullName@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x180264890 (-GetPackageFullName@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CBackgroundAppListItem::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CBackgroundAppListItem *this,
        bool *a2)
{
  SystemSettings::StorageSenseHandlers::CAppTileData *v4; // rcx
  int PackageFullName; // eax
  SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *v6; // rcx
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING string; // [rsp+30h] [rbp+8h] BYREF

  string = 0LL;
  WindowsDeleteString(0LL);
  v4 = (SystemSettings::StorageSenseHandlers::CAppTileData *)*((_QWORD *)this + 29);
  string = 0LL;
  PackageFullName = SystemSettings::StorageSenseHandlers::CAppTileData::GetPackageFullName(v4, &string);
  v7 = PackageFullName;
  if ( PackageFullName >= 0 )
  {
    *a2 = SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::IsAppBGStateLocked(v6, string);
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x2D3,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\backgroundapps\\lib\\backgroundapps.cpp",
      (const char *)(unsigned int)PackageFullName);
  }
  WindowsDeleteString(string);
  return v7;
}
