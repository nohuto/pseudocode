/*
 * XREFs of ?_RequestForPinState@CMbnUnblockPinError@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A569C
 * Callers:
 *     ?_Initialize@CMbnUnblockPinError@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A43DC (-_Initialize@CMbnUnblockPinError@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800AE328 (-GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUW.c)
 *     ?GetMbnInterface@@YAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z @ 0x1800B1FB4 (-GetMbnInterface@@YAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CMbnUnblockPinError::_RequestForPinState(
        SystemSettings::DataModel::CMbnUnblockPinError *this)
{
  _DWORD *Value; // rbx
  unsigned int v3; // ecx
  int WcmProperties; // edi
  unsigned int v5; // edx
  __int64 v6; // r14
  __int64 v8; // [rsp+38h] [rbp-D0h] BYREF
  struct IMbnInterface *v9; // [rsp+40h] [rbp-C8h] BYREF
  int v10; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD TlsValue[5]; // [rsp+50h] [rbp-B8h] BYREF
  struct _GUID v12; // [rsp+78h] [rbp-90h] BYREF

  TlsValue[1] = -2LL;
  Value = TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v8) = -1;
  if ( !Value )
  {
    Value = TlsValue;
    LODWORD(TlsValue[0]) = 0;
    LODWORD(v8) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  TlsValue[2] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x46u,
        &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x46u,
        &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
        &asc_180390020[479LL - v3],
        this);
  }
  *((_BYTE *)this + 264) = 0;
  WcmProperties = SystemSettings::DataModel::CConnectionWcmListener::GetWcmProperties(*((_QWORD *)this + 34), 3LL, &v12);
  if ( WcmProperties >= 0 )
  {
    v9 = 0LL;
    WcmProperties = GetMbnInterface(&v12, &v9);
    if ( WcmProperties >= 0 )
    {
      if ( v9 )
      {
        TlsValue[3] = 0LL;
        WcmProperties = ((__int64 (__fastcall *)(struct IMbnInterface *, int *))v9->lpVtbl->GetReadyState)(v9, &v10);
        if ( v10 == 7 )
        {
          *((_QWORD *)this + 35) = L"SystemSettings_Connections_MobileBroadband_UnblockSimPin_ErrorAdminDescription";
          SystemSettings::DataModel::CSettingBase::OnValueChanged(
            (RTL_SRWLOCK *)this + 8,
            (const WCHAR *)&stru_180344F78);
          *((_BYTE *)this + 264) = 1;
        }
      }
    }
    if ( v9 )
      ((void (__fastcall *)(struct IMbnInterface *))v9->lpVtbl->Release)(v9);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x47u,
      &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
      &asc_180390020[v6],
      this,
      WcmProperties,
      v8);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v8);
  return (unsigned int)WcmProperties;
}
