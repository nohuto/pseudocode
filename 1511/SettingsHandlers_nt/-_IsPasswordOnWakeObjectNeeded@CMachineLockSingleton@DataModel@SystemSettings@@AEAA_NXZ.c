/*
 * XREFs of ?_IsPasswordOnWakeObjectNeeded@CMachineLockSingleton@DataModel@SystemSettings@@AEAA_NXZ @ 0x1801F4C84
 * Callers:
 *     ?IsRestrictedByGroupPolicy@CMachineLockSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1801F21DC (-IsRestrictedByGroupPolicy@CMachineLockSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?OnSingletonInit@CMachineLockSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x1801F2290 (-OnSingletonInit@CMachineLockSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?SetPasswordOnWakeNotRequired@CMachineLockSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801F25D0 (-SetPasswordOnWakeNotRequired@CMachineLockSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?SetPasswordOnWakeRequired@CMachineLockSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801F266C (-SetPasswordOnWakeRequired@CMachineLockSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?_GetUacInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAXXZ @ 0x1801F80B4 (-_GetUacInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAXXZ.c)
 */

char __fastcall SystemSettings::DataModel::CMachineLockSingleton::_IsPasswordOnWakeObjectNeeded(
        SystemSettings::DataModel::CMachineLockSingleton *this)
{
  char v1; // bl

  v1 = 0;
  if ( *((_BYTE *)this + 187) || *((_BYTE *)this + 188) )
  {
    SystemSettings::DataModel::CUserManagerSingleton::_GetUacInfo(this);
    if ( *(&word_1803A5A4C + 1) )
      return 1;
  }
  return v1;
}
