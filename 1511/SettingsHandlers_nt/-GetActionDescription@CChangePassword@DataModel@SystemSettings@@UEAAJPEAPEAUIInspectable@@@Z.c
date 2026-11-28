/*
 * XREFs of ?GetActionDescription@CChangePassword@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801D9660
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801F7DB8 (-_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?SHIsCurrentAccountBuiltInAdmin@@YAHXZ @ 0x18020B840 (-SHIsCurrentAccountBuiltInAdmin@@YAHXZ.c)
 *     ?SHIsCurrentAccountGuest@@YAHXZ @ 0x18020B994 (-SHIsCurrentAccountGuest@@YAHXZ.c)
 *     ?s_GetState@CHardwareDetection@@SA?AW4HardwareState@1@XZ @ 0x180227EA0 (-s_GetState@CHardwareDetection@@SA-AW4HardwareState@1@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CChangePassword::GetActionDescription(
        SystemSettings::DataModel::CChangePassword *this,
        struct IInspectable **a2,
        struct IInspectable **a3)
{
  int v4; // eax
  char v5; // al
  int State; // eax
  wchar_t *v7; // rcx

  if ( byte_1803A5A48 )
  {
    v5 = byte_1803A5A4A;
  }
  else
  {
    byte_1803A5A49 = (unsigned int)SHIsCurrentAccountBuiltInAdmin() != 0;
    v4 = SHIsCurrentAccountGuest();
    byte_1803A5A48 = 1;
    v5 = v4 != 0;
    byte_1803A5A4A = v5;
  }
  if ( v5
    || (SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton),
        !byte_1803A5A46) )
  {
    v7 = L"SystemSettings_Users_CannotChangePassword";
  }
  else
  {
    SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton);
    if ( byte_1803A5A44 )
    {
      State = CHardwareDetection::s_GetState();
      if ( State == 2 )
      {
        v7 = L"SystemSettings_Users_DomainChangePassword_Tablet";
      }
      else
      {
        v7 = L"SystemSettings_Users_DomainChangePassword_Slate";
        if ( (unsigned int)(State - 3) > 1 )
          v7 = L"SystemSettings_Users_DomainChangePassword";
      }
    }
    else
    {
      SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton);
      v7 = L"SystemSettings_Users_NoPassword";
      if ( !byte_1803A5A45 )
        v7 = L"SystemSettings_Users_Password";
    }
  }
  return SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v7, a2, a3);
}
