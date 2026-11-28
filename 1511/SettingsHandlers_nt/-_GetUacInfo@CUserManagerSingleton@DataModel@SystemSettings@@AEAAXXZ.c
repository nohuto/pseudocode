/*
 * XREFs of ?_GetUacInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAXXZ @ 0x1801F80B4
 * Callers:
 *     ?GetNamedValue@CUserTile@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801DA880 (-GetNamedValue@CUserTile@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?_InitPossibleValues@CDelayLockList@DataModel@SystemSettings@@AEAAJXZ @ 0x1801F4800 (-_InitPossibleValues@CDelayLockList@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_IsPasswordOnWakeObjectNeeded@CMachineLockSingleton@DataModel@SystemSettings@@AEAA_NXZ @ 0x1801F4C84 (-_IsPasswordOnWakeObjectNeeded@CMachineLockSingleton@DataModel@SystemSettings@@AEAA_NXZ.c)
 * Callees:
 *     LUAIsAdminAndIsOSSilentElevationOn @ 0x180042A68 (LUAIsAdminAndIsOSSilentElevationOn.c)
 *     LUAIsUserUACAdmin @ 0x18027536C (LUAIsUserUACAdmin.c)
 */

void __fastcall SystemSettings::DataModel::CUserManagerSingleton::_GetUacInfo(
        SystemSettings::DataModel::CUserManagerSingleton *this)
{
  SystemSettings::DataModel::CUserManagerSingleton *v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = this;
  if ( !byte_1803A5A4B )
  {
    if ( (unsigned int)LUAIsAdminAndIsOSSilentElevationOn() )
    {
      *(_WORD *)&word_1803A5A4C = 257;
    }
    else
    {
      LUAIsUserUACAdmin(&v1);
      *(&word_1803A5A4C + 1) = 0;
      word_1803A5A4C = (_DWORD)v1 != 0;
    }
    byte_1803A5A4B = 1;
  }
}
