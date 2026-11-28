/*
 * XREFs of ?SetBrightness@CDisplayDataSingleton@@QEAAJK@Z @ 0x1800C6400
 * Callers:
 *     ?SetValue@DisplayBrightness@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800CE470 (-SetValue@DisplayBrightness@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 * Callees:
 *     ??$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_c55f4b7065464abfccf7df2b974dd273_@@@Z @ 0x1801FB9CC (--$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@-$CSingletonHelper@W4SlideshowNotificati.c)
 */

__int64 __fastcall CDisplayDataSingleton::SetBrightness(CDisplayDataSingleton *this, unsigned __int8 a2)
{
  int v4; // [rsp+30h] [rbp+8h] BYREF
  int v5; // [rsp+34h] [rbp+Ch]
  int *v6; // [rsp+40h] [rbp+18h] BYREF

  v5 = HIDWORD(this);
  v4 = 9;
  v6 = &v4;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Notify<_lambda_c55f4b7065464abfccf7df2b974dd273_>(
    &g_DisplayDataSingleton,
    &v6);
  return CBacklightController::SetBrightness(qword_1803A1C38, a2);
}
