/*
 * XREFs of ?_Initialize@CNetworkSharingHandler@DataModel@SystemSettings@@AEAAJXZ @ 0x18009AC24
 * Callers:
 *     ?GetValue@CNetworkSharingHandler@DataModel@SystemSettings@@UEAA_NXZ @ 0x18009A7B0 (-GetValue@CNetworkSharingHandler@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?HandleNotification@CNetworkSharingHandler@DataModel@SystemSettings@@EEAAXUListenerCallbackEventData@23@@Z @ 0x18009A8B0 (-HandleNotification@CNetworkSharingHandler@DataModel@SystemSettings@@EEAAXUListenerCallbackEvent.c)
 *     ?get_IsApplicable@CNetworkSharingHandler@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18009AF80 (-get_IsApplicable@CNetworkSharingHandler@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CNetworkSharingHandler@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18009B040 (-get_IsEnabled@CNetworkSharingHandler@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800A603C (-GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUW.c)
 *     ?GetConnectionSharingState@@YAJAEBU_GUID@@PEA_N1@Z @ 0x1800A7D94 (-GetConnectionSharingState@@YAJAEBU_GUID@@PEA_N1@Z.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180194A34 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNetworkSharingHandler::_Initialize(
        SystemSettings::DataModel::CNetworkSharingHandler *this)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  int WcmProperties; // edi

  if ( !*((_BYTE *)this + 248) )
  {
    *((_BYTE *)this + 248) = 1;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(*((void **)this + 32));
  }
  v2 = *((_QWORD *)this + 16);
  v3 = *((_QWORD *)this + 32);
  *((_BYTE *)this + 250) = 0;
  *((_BYTE *)this + 249) = 0;
  WcmProperties = SystemSettings::DataModel::CConnectionWcmListener::GetWcmProperties(
                    v3,
                    *(unsigned int *)(v2 + 24),
                    (char *)this + 264);
  if ( WcmProperties >= 0 && (unsigned int)(*((_DWORD *)this + 71) - 2) <= 1 )
    WcmProperties = GetConnectionSharingState(
                      (const struct _GUID *)((char *)this + 264),
                      (bool *)this + 249,
                      (bool *)this + 250);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CNetworkSharingHandler *)((char *)this + 32),
    L"Value");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CNetworkSharingHandler *)((char *)this + 32),
    (const WCHAR *)L"IsApplicable");
  return (unsigned int)WcmProperties;
}
