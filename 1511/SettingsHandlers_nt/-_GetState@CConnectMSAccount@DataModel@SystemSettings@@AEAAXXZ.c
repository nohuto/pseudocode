/*
 * XREFs of ?_GetState@CConnectMSAccount@DataModel@SystemSettings@@AEAAXXZ @ 0x1801EB52C
 * Callers:
 *     ?GetActionDescription@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801D9740 (-GetActionDescription@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?Invoke@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801DE4A0 (-Invoke@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?get_Description@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801EC920 (-get_Description@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_IsApplicable@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801EE790 (-get_IsApplicable@CConnectMSAccount@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801F7DB8 (-_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 */

void __fastcall SystemSettings::DataModel::CConnectMSAccount::_GetState(
        SystemSettings::DataModel::CConnectMSAccount *this)
{
  int v2; // eax
  int v3; // eax
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v6; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 236) && *((_DWORD *)this + 58) == 8 )
  {
    SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton);
    if ( !byte_1803A5A44 )
    {
      v6 = 0;
      v2 = LsaLookupUserAccountType(0LL, &v6) | 0x10000000;
      if ( v2 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          100LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
          (const char *)(unsigned int)v2);
        goto LABEL_7;
      }
      if ( v6 != 5 )
      {
LABEL_7:
        v6 = 0;
        v3 = LsaLookupUserAccountType(0LL, &v6) | 0x10000000;
        if ( v3 >= 0 )
        {
          v4 = 3;
          if ( v6 == 4 )
          {
LABEL_11:
            *((_DWORD *)this + 58) = v4;
            return;
          }
        }
        else
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            120LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
            (const char *)(unsigned int)v3);
        }
        v4 = 1;
        goto LABEL_11;
      }
    }
    *((_BYTE *)this + 236) = 0;
  }
}
