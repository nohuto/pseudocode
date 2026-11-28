/*
 * XREFs of ?IsAdmin@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEA_N@Z @ 0x18003F644
 * Callers:
 *     ?get_IsApplicable@CLUAMessage@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180042110 (-get_IsApplicable@CLUAMessage@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CActivationBuyKey@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800426C0 (-get_IsEnabled@CActivationBuyKey@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CActivationChangePK@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180042800 (-get_IsEnabled@CActivationChangePK@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     LUAIsAdminAndIsOSSilentElevationOn @ 0x180042A68 (LUAIsAdminAndIsOSSilentElevationOn.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::IsAdmin(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        bool *a2)
{
  *a2 = (unsigned int)LUAIsAdminAndIsOSSilentElevationOn(this) != 0;
  return 0LL;
}
