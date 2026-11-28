/*
 * XREFs of ?_Initialize@CNetSetMeteredConnection@DataModel@SystemSettings@@AEAAJXZ @ 0x18009AA04
 * Callers:
 *     ?GetValue@CNetSetMeteredConnection@DataModel@SystemSettings@@UEAA_NXZ @ 0x18009A750 (-GetValue@CNetSetMeteredConnection@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?HandleNotification@CNetSetMeteredConnection@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x18009A870 (-HandleNotification@CNetSetMeteredConnection@DataModel@SystemSettings@@UEAAXUListenerCallbackEve.c)
 *     ?get_IsApplicable@CNetSetMeteredConnection@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18009AF00 (-get_IsApplicable@CNetSetMeteredConnection@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CNetSetMeteredConnection@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18009B000 (-get_IsEnabled@CNetSetMeteredConnection@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180049888 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800A603C (-GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUW.c)
 *     ?IsMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@PEA_N@Z @ 0x1800A8AA4 (-IsMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@PEA_N@Z.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180194A34 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     LUAIsUserUACAdmin @ 0x180241EFC (LUAIsUserUACAdmin.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNetSetMeteredConnection::_Initialize(
        SystemSettings::DataModel::CNetSetMeteredConnection *this)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  int WcmProperties; // edi
  __int64 v5; // rcx
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+40h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 248) )
  {
    *((_BYTE *)this + 248) = 1;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(*((void **)this + 32));
  }
  v2 = *((_QWORD *)this + 16);
  v3 = *((_QWORD *)this + 32);
  *((_BYTE *)this + 249) = 0;
  *((_BYTE *)this + 251) = 0;
  WcmProperties = SystemSettings::DataModel::CConnectionWcmListener::GetWcmProperties(
                    v3,
                    *(unsigned int *)(v2 + 24),
                    (char *)this + 264);
  if ( WcmProperties >= 0 )
  {
    v5 = *(unsigned int *)(*((_QWORD *)this + 16) + 24LL);
    if ( (_DWORD)v5 == 3 || (unsigned int)(*((_DWORD *)this + 71) - 2) <= 1 )
    {
      v7 = *(_OWORD *)((char *)this + 264);
      WcmProperties = IsMeteredConnection(v5, &v7, (char *)this + 251);
      if ( WcmProperties >= 0 )
        *((_BYTE *)this + 249) = 1;
    }
  }
  v8 = 1;
  LUAIsUserUACAdmin(&v8);
  *((_BYTE *)this + 250) = v8 != 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CNetSetMeteredConnection *)((char *)this + 32),
    L"Value");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CNetSetMeteredConnection *)((char *)this + 32),
    (const WCHAR *)L"IsApplicable");
  return (unsigned int)WcmProperties;
}
