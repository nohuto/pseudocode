/*
 * XREFs of ?_Initialize@CNetSetMeteredConnection@DataModel@SystemSettings@@AEAAJXZ @ 0x1800AE5F4
 * Callers:
 *     ?GetValue@CNetSetMeteredConnection@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800AE330 (-GetValue@CNetSetMeteredConnection@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?HandleNotification@CNetSetMeteredConnection@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x1800AE460 (-HandleNotification@CNetSetMeteredConnection@DataModel@SystemSettings@@UEAAXUListenerCallbackEve.c)
 *     ?get_IsApplicable@CNetSetMeteredConnection@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800AEAE0 (-get_IsApplicable@CNetSetMeteredConnection@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CNetSetMeteredConnection@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800AEBE0 (-get_IsEnabled@CNetSetMeteredConnection@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180010BAC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Register@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800AD36C (-Register@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemS.c)
 *     ?GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800BA42C (-GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUW.c)
 *     ?IsMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@PEA_N@Z @ 0x1800BCE78 (-IsMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@PEA_N@Z.c)
 *     LUAIsUserUACAdmin @ 0x1802928F0 (LUAIsUserUACAdmin.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNetSetMeteredConnection::_Initialize(
        SystemSettings::DataModel::CNetSetMeteredConnection *this)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  int WcmProperties; // esi
  __int64 v5; // rax
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+50h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 232) )
  {
    *((_BYTE *)this + 232) = 1;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::Register(
      *((char **)this + 30),
      (__int64)this);
  }
  v2 = *((_QWORD *)this + 14);
  v3 = *((_QWORD *)this + 30);
  *((_BYTE *)this + 233) = 0;
  *((_BYTE *)this + 235) = 0;
  WcmProperties = SystemSettings::DataModel::CConnectionWcmListener::GetWcmProperties(
                    v3,
                    *(unsigned int *)(v2 + 24),
                    (char *)this + 248);
  if ( WcmProperties >= 0 )
  {
    v5 = *((_QWORD *)this + 14);
    if ( *(_DWORD *)(v5 + 24) == 3 || (unsigned int)(*((_DWORD *)this + 67) - 2) <= 1 )
    {
      v7 = *(_OWORD *)((char *)this + 248);
      WcmProperties = IsMeteredConnection(*(unsigned int *)(v5 + 24), &v7, (char *)this + 235);
      if ( WcmProperties >= 0 )
        *((_BYTE *)this + 233) = 1;
    }
  }
  v8 = 1;
  LUAIsUserUACAdmin(&v8);
  *((_BYTE *)this + 234) = v8 != 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CNetSetMeteredConnection *)((char *)this + 32),
    L"Value");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CNetSetMeteredConnection *)((char *)this + 32),
    (const WCHAR *)L"IsApplicable");
  return (unsigned int)WcmProperties;
}
