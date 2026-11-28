/*
 * XREFs of ?_GetUacInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAXXZ @ 0x1801F36F0
 * Callers:
 *     ?GetNamedValue@CUserTile@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180206710 (-GetNamedValue@CUserTile@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?_InitPossibleValues@CDelayLockList@DataModel@SystemSettings@@AEAAJXZ @ 0x180221D40 (-_InitPossibleValues@CDelayLockList@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_IsPasswordOnWakeObjectNeeded@CMachineLockSingleton@DataModel@SystemSettings@@AEAA_NXZ @ 0x18022222C (-_IsPasswordOnWakeObjectNeeded@CMachineLockSingleton@DataModel@SystemSettings@@AEAA_NXZ.c)
 * Callees:
 *     LUAIsAdminAndIsOSSilentElevationOn @ 0x18007A7FC (LUAIsAdminAndIsOSSilentElevationOn.c)
 *     LUAIsUserUACAdmin @ 0x1802E26C4 (LUAIsUserUACAdmin.c)
 */

void __fastcall SystemSettings::DataModel::CUserManagerSingleton::_GetUacInfo(
        SystemSettings::DataModel::CUserManagerSingleton *this)
{
  SystemSettings::DataModel::CUserManagerSingleton *v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = this;
  if ( !byte_1804515DB )
  {
    if ( (unsigned int)LUAIsAdminAndIsOSSilentElevationOn() )
    {
      *(_WORD *)&word_1804515DC = 257;
    }
    else
    {
      LUAIsUserUACAdmin(&v1);
      *(&word_1804515DC + 1) = 0;
      word_1804515DC = (_DWORD)v1 != 0;
    }
    byte_1804515DB = 1;
  }
}
