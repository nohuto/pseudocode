/*
 * XREFs of ?IsInternetRequiredForNgc@DataModel@SystemSettings@@YAJ_NPEA_N@Z @ 0x18020C328
 * Callers:
 *     ?get_IsEnabled@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18021C610 (-get_IsEnabled@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CForgotPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18021CB20 (-get_IsEnabled@CForgotPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801F3418 (-_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?IsMSADefaultAccount@DataModel@SystemSettings@@YAJPEA_N@Z @ 0x18020C3C4 (-IsMSADefaultAccount@DataModel@SystemSettings@@YAJPEA_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::IsInternetRequiredForNgc(
        SystemSettings::DataModel *this,
        bool *a2,
        bool *a3)
{
  char v3; // bl
  int IsMSADefaultAccount; // eax
  unsigned int v6; // esi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v9; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  *a2 = 0;
  if ( (_BYTE)this || (unsigned int)qword_1804515E0 <= 1 )
  {
    IsMSADefaultAccount = SystemSettings::DataModel::IsMSADefaultAccount((SystemSettings::DataModel *)&v9, a2);
    v6 = IsMSADefaultAccount;
    if ( IsMSADefaultAccount < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6E,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
        (const char *)(unsigned int)IsMSADefaultAccount);
      return v6;
    }
    SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton);
    if ( (unsigned int)(dword_1804515D0 - 4) <= 2 || v9 && (unsigned int)(dword_1804515D0 - 2) <= 1 )
      v3 = 1;
    *a2 = v3;
  }
  else
  {
    *a2 = 1;
  }
  return 0LL;
}
