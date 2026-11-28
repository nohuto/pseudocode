/*
 * XREFs of ?OnAsyncInitComplete@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@MEAAXXZ @ 0x18005BD10
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_c55f4b7065464abfccf7df2b974dd273_@@@Z @ 0x1801FB9CC (--$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@-$CSingletonHelper@W4SlideshowNotificati.c)
 */

void __fastcall SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::OnAsyncInitComplete(
        SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *this)
{
  int v1; // [rsp+38h] [rbp+10h] BYREF
  int *v2; // [rsp+40h] [rbp+18h] BYREF

  v1 = 0;
  v2 = &v1;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Notify<_lambda_c55f4b7065464abfccf7df2b974dd273_>(
    this,
    &v2);
}
