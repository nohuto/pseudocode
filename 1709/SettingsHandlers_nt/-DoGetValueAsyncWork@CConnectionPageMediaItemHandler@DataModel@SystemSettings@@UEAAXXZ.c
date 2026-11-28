/*
 * XREFs of ?DoGetValueAsyncWork@CConnectionPageMediaItemHandler@DataModel@SystemSettings@@UEAAXXZ @ 0x18009B6D0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800A603C (-GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUW.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180194A34 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 */

void __fastcall SystemSettings::DataModel::CConnectionPageMediaItemHandler::DoGetValueAsyncWork(void **this)
{
  unsigned int *v2; // rax
  void *v3; // rcx

  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(this[29]);
  v2 = (unsigned int *)this[12];
  v3 = this[29];
  *((_BYTE *)this + 225) = 1;
  if ( (int)SystemSettings::DataModel::CConnectionWcmListener::GetWcmProperties(v3, v2[4], this + 30) >= 0 )
  {
    *((_BYTE *)this + 226) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)this,
      (const WCHAR *)&stru_1802AE968);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)this,
      (const WCHAR *)&stru_180309450);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)this,
      (const WCHAR *)L"IsApplicable");
  }
}
