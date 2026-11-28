/*
 * XREFs of ?RegisterNotifications@BroadcastDVRComponent@@QEAAXXZ @ 0x180064280
 * Callers:
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ @ 0x180064864 (-CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ.c)
 * Callees:
 *     ?RegisterExclusiveNexusRegistryChangeNotification@BroadcastDVRComponent@@AEAAXXZ @ 0x180061274 (-RegisterExclusiveNexusRegistryChangeNotification@BroadcastDVRComponent@@AEAAXXZ.c)
 */

void __fastcall BroadcastDVRComponent::RegisterNotifications(BroadcastDVRComponent *this)
{
  HANDLE EventW; // rax
  _DEVICE_NOTIFY_SUBSCRIBE_PARAMETERS powerNotifyParams; // [rsp+50h] [rbp-18h] BYREF
  unsigned int changeStamp; // [rsp+70h] [rbp+8h] BYREF

  powerNotifyParams.Callback = 0LL;
  powerNotifyParams.Context = 0LL;
  BroadcastDVRComponent::RegisterExclusiveNexusRegistryChangeNotification(this);
  if ( !RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
          0,
          0LL,
          0,
          0x20019u,
          0LL,
          &this->_hkGameDVR,
          0LL) )
  {
    EventW = CreateEventW(0LL, 0, 1, 0LL);
    this->_hRegistryEvent = EventW;
    if ( EventW )
      RegisterWaitForSingleObject(
        &this->_hRegistryWait,
        EventW,
        BroadcastDVRComponent::StaticRegistryChangeNotificationCallback,
        this,
        0xFFFFFFFF,
        0);
  }
  powerNotifyParams.Context = this;
  powerNotifyParams.Callback = BroadcastDVRComponent::StaticPowerNotificationCallback;
  PowerSettingRegisterNotification(&GUID_ACDC_POWER_SOURCE, 2u, &powerNotifyParams, &this->_hPowerNotification);
  if ( !RtlQueryWnfStateData(
          &changeStamp,
          WNF_DX_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION,
          BroadcastDVRComponent::StaticDisplayStateChangeWNFCallback,
          this,
          0LL) )
    RtlSubscribeWnfStateChangeNotification(
      (PVOID *)&this->_pWnfSubscription_DisplayChange,
      WNF_DX_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION,
      changeStamp,
      BroadcastDVRComponent::StaticDisplayStateChangeWNFCallback,
      this,
      0LL,
      0,
      0);
}
