/*
 * XREFs of ?OnInterfaceArrival@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z @ 0x1800A6350
 * Callers:
 *     <none>
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::ListenerCallbackEventData_::_Notify__lambda_52fdfc7e8cc828c60ad6e3f9a5e3494b___ @ 0x1800A5B8C (SystemSettings--DataModel--CSingletonHelper_SystemSettings--DataModel--ListenerCallbackEventData.c)
 *     ?_UpdateMap@CConnectionWcmListener@DataModel@SystemSettings@@AEAA_NAEBU_GUID@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800A7058 (-_UpdateMap@CConnectionWcmListener@DataModel@SystemSettings@@AEAA_NAEBU_GUID@@PEAUWCM_INTERFACE_.c)
 */

void __fastcall SystemSettings::DataModel::CConnectionWcmListener::OnInterfaceArrival(
        SystemSettings::DataModel::CConnectionWcmListener *this,
        const struct _GUID *a2)
{
  RTL_SRWLOCK *v2; // rcx
  int v3; // [rsp+20h] [rbp-258h] BYREF
  _BYTE v4[592]; // [rsp+28h] [rbp-250h] BYREF
  int *v5; // [rsp+280h] [rbp+8h] BYREF

  if ( SystemSettings::DataModel::CConnectionWcmListener::_UpdateMap(
         (SystemSettings::DataModel::CConnectionWcmListener *)((char *)this - 168),
         a2,
         (struct WCM_INTERFACE_PROPERTIES *)v4) )
  {
    v3 = 0;
    v5 = &v3;
    SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::ListenerCallbackEventData_::_Notify__lambda_52fdfc7e8cc828c60ad6e3f9a5e3494b___(
      v2,
      (_OWORD **)&v5);
  }
}
