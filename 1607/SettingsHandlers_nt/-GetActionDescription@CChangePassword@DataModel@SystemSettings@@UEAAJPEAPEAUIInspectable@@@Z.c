/*
 * XREFs of ?GetActionDescription@CChangePassword@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1802054D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801F3418 (-_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?SHIsCurrentAccountBuiltInAdmin@@YAHXZ @ 0x18027EC00 (-SHIsCurrentAccountBuiltInAdmin@@YAHXZ.c)
 *     ?SHIsCurrentAccountGuest@@YAHXZ @ 0x18027ED54 (-SHIsCurrentAccountGuest@@YAHXZ.c)
 *     ?s_GetState@CHardwareDetection@@SA?AW4HardwareState@1@XZ @ 0x18029B108 (-s_GetState@CHardwareDetection@@SA-AW4HardwareState@1@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CChangePassword::GetActionDescription(
        SystemSettings::DataModel::CChangePassword *this,
        struct IInspectable **a2,
        struct IInspectable **a3)
{
  int v4; // eax
  char v5; // al
  int v6; // eax
  int State; // eax
  const wchar_t *v8; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v11; // [rsp+40h] [rbp+18h] BYREF

  if ( byte_1804515D8 )
  {
    v5 = byte_1804515DA;
  }
  else
  {
    byte_1804515D9 = (unsigned int)SHIsCurrentAccountBuiltInAdmin() != 0;
    v4 = SHIsCurrentAccountGuest();
    byte_1804515D8 = 1;
    v5 = v4 != 0;
    byte_1804515DA = v5;
  }
  if ( v5
    || (SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton),
        !byte_1804515D6) )
  {
    v8 = L"SystemSettings_Users_CannotChangePassword";
    return SystemSettings::DataModel::GetResourceStringValue((const WCHAR *)v8, a2, a3);
  }
  SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton);
  if ( byte_1804515D4 )
  {
    v11 = 0;
    v6 = LsaLookupUserAccountType(0LL, &v11) | 0x10000000;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x80,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
        (const char *)(unsigned int)v6);
      goto LABEL_10;
    }
    if ( v11 != 5 )
    {
LABEL_10:
      State = CHardwareDetection::s_GetState();
      if ( State == 2 )
      {
        v8 = L"SystemSettings_Users_DomainChangePassword_Tablet";
      }
      else
      {
        v8 = L"SystemSettings_Users_DomainChangePassword_Slate";
        if ( (unsigned int)(State - 3) > 1 )
          v8 = L"SystemSettings_Users_DomainChangePassword";
      }
      return SystemSettings::DataModel::GetResourceStringValue((const WCHAR *)v8, a2, a3);
    }
  }
  SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton);
  v8 = L"SystemSettings_Users_NoPassword";
  if ( !byte_1804515D5 )
    v8 = L"SystemSettings_Users_Password";
  return SystemSettings::DataModel::GetResourceStringValue((const WCHAR *)v8, a2, a3);
}
