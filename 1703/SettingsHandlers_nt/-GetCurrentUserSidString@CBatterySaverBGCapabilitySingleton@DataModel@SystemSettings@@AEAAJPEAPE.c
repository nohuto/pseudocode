/*
 * XREFs of ?GetCurrentUserSidString@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800A780C
 * Callers:
 *     ?GetAppBackgroundCapable@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAH@Z @ 0x1800A7294 (-GetAppBackgroundCapable@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUH.c)
 *     ?GetBGCapability@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@PEAW4BackgroundCapability@23@@Z @ 0x1800A7484 (-GetBGCapability@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__.c)
 *     ?GetBackgroundApss@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A763C (-GetBackgroundApss@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?IsAppGPStateLocked@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAEPEAUHSTRING__@@@Z @ 0x1800A788C (-IsAppGPStateLocked@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAEPEAUHSTRIN.c)
 *     ?SetBGCapability@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__@@HH@Z @ 0x1800A7C04 (-SetBGCapability@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAUHSTRING__.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180073590 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?GetCurrentUserSid@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPEAX@Z @ 0x1800A7700 (-GetCurrentUserSid@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJPEAPEAX@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetCurrentUserSidString(
        SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *this,
        LPWSTR *a2)
{
  unsigned int Error; // ebx
  int CurrentUserSid; // eax
  unsigned int v5; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  PSID Sid; // [rsp+30h] [rbp+8h] BYREF

  Sid = this;
  Error = 0;
  *a2 = 0LL;
  CurrentUserSid = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetCurrentUserSid(this, &Sid);
  v5 = CurrentUserSid;
  if ( CurrentUserSid >= 0 )
  {
    if ( !ConvertSidToStringSidW(Sid, a2) )
      Error = ResultFromKnownLastError();
    LocalFree(Sid);
    return Error;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x108,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\batterysaver\\lib\\batterysaverbgcapabilitysingleton.cpp",
      (const char *)(unsigned int)CurrentUserSid);
    return v5;
  }
}
