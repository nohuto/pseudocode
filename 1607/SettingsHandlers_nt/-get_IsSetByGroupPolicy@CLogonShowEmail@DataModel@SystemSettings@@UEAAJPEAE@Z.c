/*
 * XREFs of ?get_IsSetByGroupPolicy@CLogonShowEmail@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18021D4B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18005AF4C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800E6AE4 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801F3418 (-_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLogonShowEmail::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CLogonShowEmail *this,
        bool *a2)
{
  unsigned int v3; // r9d
  bool v4; // al
  int v6; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0;
  SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton);
  if ( byte_1804515D4 )
  {
    v4 = (int)SHRegGetBOOLWithREGSAM(
                HKEY_LOCAL_MACHINE,
                (const WCHAR *)L"Software\\Policies\\Microsoft\\Windows\\System",
                (const WCHAR *)L"BlockUserFromShowingAccountDetailsOnSignin",
                v3,
                &v6) >= 0
      && v6;
    *a2 = v4;
    if ( !v4 )
    {
      byte_180457038 = SHRegGetDWORD(
                         HKEY_LOCAL_MACHINE,
                         L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
                         (const WCHAR *)L"DontDisplayLockedUserId",
                         &dword_180457920) >= 0;
      *a2 = byte_180457038;
    }
  }
  return 0LL;
}
