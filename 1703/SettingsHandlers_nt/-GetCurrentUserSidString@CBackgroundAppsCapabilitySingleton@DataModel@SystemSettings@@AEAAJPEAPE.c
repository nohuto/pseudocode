/*
 * XREFs of ?GetCurrentUserSidString@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18009707C
 * Callers:
 *     ?GetBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@PEAW4BackgroundCapability@23@@Z @ 0x180096D10 (-GetBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@PEA.c)
 *     ?GetBackgroundApps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x180096ED8 (-GetBackgroundApps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetUserState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAW4BACKGROUND_ACCESS_USER_STATE@@@Z @ 0x1800972DC (-GetUserState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAW4BACKGROUND_.c)
 *     ?IsAppBGStateLocked@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAEPEAUHSTRING__@@@Z @ 0x180097570 (-IsAppBGStateLocked@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAEPEAUHSTRIN.c)
 *     ?SetBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@H@Z @ 0x180097878 (-SetBGState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@H@Z.c)
 *     ?SetUserState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJW4BACKGROUND_ACCESS_USER_STATE@@@Z @ 0x180097A24 (-SetUserState@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@QEAAJW4BACKGROUND_ACC.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180073590 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?GetCurrentUserSid@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPEAX@Z @ 0x180096F9C (-GetCurrentUserSid@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPEAX@Z.c)
 */

int __fastcall SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::GetCurrentUserSidString(
        SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *this,
        LPWSTR *a2)
{
  signed int Error; // ebx
  int result; // eax
  PSID Sid; // [rsp+30h] [rbp+8h] BYREF

  Sid = this;
  Error = 0;
  *a2 = 0LL;
  result = SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::GetCurrentUserSid(this, &Sid);
  if ( result >= 0 )
  {
    if ( !ConvertSidToStringSidW(Sid, a2) )
      Error = ResultFromKnownLastError();
    LocalFree(Sid);
    return Error;
  }
  return result;
}
