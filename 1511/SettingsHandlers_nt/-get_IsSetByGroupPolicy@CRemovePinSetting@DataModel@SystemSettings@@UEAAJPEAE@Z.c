/*
 * XREFs of ?get_IsSetByGroupPolicy@CRemovePinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801F0250
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801F7DB8 (-_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRemovePinSetting::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CRemovePinSetting *this,
        unsigned __int8 *a2)
{
  *a2 = 1;
  if ( *((_BYTE *)this + 193) )
  {
    SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton);
    if ( dword_1803A5A40 == 1 || dword_1803A5A40 == 4 )
      *a2 = 0;
  }
  return 0LL;
}
