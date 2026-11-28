/*
 * XREFs of ?_IsPasswordOnWakeObjectNeeded@CMachineLockSingleton@DataModel@SystemSettings@@AEAA_NXZ @ 0x18022222C
 * Callers:
 *     ?IsRestrictedByGroupPolicy@CMachineLockSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x18021F6B8 (-IsRestrictedByGroupPolicy@CMachineLockSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?OnSingletonInit@CMachineLockSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x18021F760 (-OnSingletonInit@CMachineLockSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?SetPasswordOnWakeNotRequired@CMachineLockSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18021FA88 (-SetPasswordOnWakeNotRequired@CMachineLockSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?SetPasswordOnWakeRequired@CMachineLockSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18021FB0C (-SetPasswordOnWakeRequired@CMachineLockSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?_GetUacInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAXXZ @ 0x1801F36F0 (-_GetUacInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAXXZ.c)
 */

char __fastcall SystemSettings::DataModel::CMachineLockSingleton::_IsPasswordOnWakeObjectNeeded(
        SystemSettings::DataModel::CMachineLockSingleton *this)
{
  char v1; // bl

  v1 = 0;
  if ( *((_BYTE *)this + 187) || *((_BYTE *)this + 188) )
  {
    SystemSettings::DataModel::CUserManagerSingleton::_GetUacInfo(this);
    if ( *(&word_1804515DC + 1) )
      return 1;
  }
  return v1;
}
