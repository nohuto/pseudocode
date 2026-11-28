/*
 * XREFs of ?_Initialize@CNetSetMeteredConnection@DataModel@SystemSettings@@AEAAJXZ @ 0x180099684
 * Callers:
 *     ?GetValue@CNetSetMeteredConnection@DataModel@SystemSettings@@UEAA_NXZ @ 0x180098FE0 (-GetValue@CNetSetMeteredConnection@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?HandleNotification@CNetSetMeteredConnection@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x180099100 (-HandleNotification@CNetSetMeteredConnection@DataModel@SystemSettings@@UEAAXUListenerCallbackEve.c)
 *     ?get_IsApplicable@CNetSetMeteredConnection@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18009A000 (-get_IsApplicable@CNetSetMeteredConnection@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CNetSetMeteredConnection@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18009A110 (-get_IsEnabled@CNetSetMeteredConnection@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180097B08 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ?GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800AE328 (-GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUW.c)
 *     ?IsMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@PEA_N@Z @ 0x1800B2D60 (-IsMeteredConnection@@YAJW4_WCM_MEDIA_TYPE@@U_GUID@@PEA_N@Z.c)
 *     LUAIsUserUACAdmin @ 0x1802E26C4 (LUAIsUserUACAdmin.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CNetSetMeteredConnection::_Initialize(
        SystemSettings::DataModel::CNetSetMeteredConnection *this)
{
  int *Value; // rdi
  unsigned int v3; // ecx
  int WcmProperties; // r15d
  __int64 v5; // rax
  unsigned int v6; // ecx
  __int64 v7; // r14
  int v9; // [rsp+28h] [rbp-28h]
  __int128 v10; // [rsp+40h] [rbp-10h] BYREF
  int v11; // [rsp+90h] [rbp+40h] BYREF
  DWORD v12; // [rsp+98h] [rbp+48h] BYREF
  int TlsValue; // [rsp+A0h] [rbp+50h] BYREF
  int *v14; // [rsp+A8h] [rbp+58h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v12 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v12 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v14 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        &WPP_ee57f895e262344492acf39a7552020f_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        &WPP_ee57f895e262344492acf39a7552020f_Traceguids,
        &asc_18038E2C0[479LL - v3],
        this);
  }
  if ( !*((_BYTE *)this + 232) )
  {
    *((_BYTE *)this + 232) = 1;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(
      *((char **)this + 30),
      (__int64)this);
  }
  *((_BYTE *)this + 233) = 0;
  *((_BYTE *)this + 235) = 0;
  WcmProperties = SystemSettings::DataModel::CConnectionWcmListener::GetWcmProperties(
                    *((_QWORD *)this + 30),
                    *(unsigned int *)(*((_QWORD *)this + 14) + 24LL),
                    (char *)this + 248);
  if ( WcmProperties >= 0 )
  {
    v5 = *((_QWORD *)this + 14);
    if ( *(_DWORD *)(v5 + 24) == 3 || (unsigned int)(*((_DWORD *)this + 67) - 2) <= 1 )
    {
      v10 = *(_OWORD *)((char *)this + 248);
      WcmProperties = IsMeteredConnection(*(unsigned int *)(v5 + 24), &v10, (char *)this + 235);
      if ( WcmProperties >= 0 )
        *((_BYTE *)this + 233) = 1;
    }
  }
  v11 = 1;
  LUAIsUserUACAdmin(&v11);
  *((_BYTE *)this + 234) = v11 != 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this + 4, L"Value");
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this + 4, (const WCHAR *)L"IsApplicable");
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    v9 = WcmProperties;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x11u,
      &WPP_ee57f895e262344492acf39a7552020f_Traceguids,
      &asc_18038E2C0[v7],
      this,
      v9,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v12);
  return (unsigned int)WcmProperties;
}
