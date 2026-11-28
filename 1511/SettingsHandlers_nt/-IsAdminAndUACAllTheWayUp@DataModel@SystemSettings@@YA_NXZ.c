/*
 * XREFs of ?IsAdminAndUACAllTheWayUp@DataModel@SystemSettings@@YA_NXZ @ 0x1801B738C
 * Callers:
 *     ?FixMe@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801B5830 (-FixMe@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?InitializeFlightSettingsFromBroker@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801B67E4 (-InitializeFlightSettingsFromBroker@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJX.c)
 *     ??0CFlightsMusRingSlider@DataModel@SystemSettings@@QEAA@XZ @ 0x1801B9534 (--0CFlightsMusRingSlider@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?SetValue@CFlightsMusRingSlider@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801BA420 (-SetValue@CFlightsMusRingSlider@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Win.c)
 *     ?_GetCurrentSelection@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJXZ @ 0x1801BA7FC (-_GetCurrentSelection@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_GetRingFromReg@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1801BACCC (-_GetRingFromReg@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     LUAGetUACPromptPolicy @ 0x1802751E4 (LUAGetUACPromptPolicy.c)
 */

bool __fastcall SystemSettings::DataModel::IsAdminAndUACAllTheWayUp(SystemSettings::DataModel *this)
{
  int v2; // [rsp+30h] [rbp+8h] BYREF
  int v3; // [rsp+38h] [rbp+10h] BYREF

  return (int)LUAGetUACPromptPolicy(&v2, &v3) >= 0 && v2 && v3 == 3;
}
