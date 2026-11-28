/*
 * XREFs of ?_RequestForPinState@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A5338
 * Callers:
 *     ?_Initialize@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A4258 (-_Initialize@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?_ResetButtonState@CMbnPinSetting@DataModel@SystemSettings@@AEAAXW4MBN_PIN_STATE@@W4MBN_PIN_MODE@@@Z @ 0x1800A5AD8 (-_ResetButtonState@CMbnPinSetting@DataModel@SystemSettings@@AEAAXW4MBN_PIN_STATE@@W4MBN_PIN_MODE.c)
 *     ?_SetMbnPinMaxAndMinLength@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800A62A8 (-_SetMbnPinMaxAndMinLength@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     WPP_SF_D @ 0x1800AD1FC (WPP_SF_D.c)
 *     ?GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800AE328 (-GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUW.c)
 *     ?GetMbnInterface@@YAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z @ 0x1800B1FB4 (-GetMbnInterface@@YAJAEBU_GUID@@PEAPEAUIMbnInterface@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CMbnPinSetting::_RequestForPinState(
        SystemSettings::DataModel::CMbnPinSetting *this)
{
  _DWORD *Value; // rdi
  unsigned int v3; // ecx
  int WcmProperties; // ebx
  enum MBN_PIN_STATE v5; // r15d
  __int64 v6; // rbx
  unsigned int v7; // edx
  __int64 v8; // r14
  MBN_PIN_MODE v10[2]; // [rsp+38h] [rbp-D0h] BYREF
  struct IMbnInterface *v11; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v12; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD TlsValue[4]; // [rsp+58h] [rbp-B0h] BYREF
  struct _GUID v15; // [rsp+78h] [rbp-90h] BYREF

  TlsValue[1] = -2LL;
  Value = TlsGetValue(__g_tracingTlsSlot);
  v10[1] = -1;
  if ( !Value )
  {
    Value = TlsValue;
    LODWORD(TlsValue[0]) = 0;
    v10[1] = __g_tracingTlsSlot;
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
        0x2Cu,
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
        0x2Cu,
        &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
        &asc_180390020[479LL - v3],
        this);
  }
  WcmProperties = SystemSettings::DataModel::CConnectionWcmListener::GetWcmProperties(*((_QWORD *)this + 35), 3LL, &v15);
  if ( WcmProperties >= 0 )
  {
    v11 = 0LL;
    WcmProperties = GetMbnInterface(&v15, &v11);
    if ( WcmProperties >= 0 && v11 )
    {
      v5 = MBN_PIN_STATE_NONE;
      v13 = 0LL;
      WcmProperties = ((__int64 (__fastcall *)(struct IMbnInterface *, __int64 *))v11->lpVtbl->GetReadyState)(v11, &v12);
      if ( (_DWORD)v12 == 7 )
      {
        v5 = MBN_PIN_STATE_UNBLOCK;
      }
      else if ( (_DWORD)v12 == 1 || (_DWORD)v12 == 6 )
      {
        v5 = MBN_PIN_STATE_ENTER;
      }
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          45LL,
          &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
          (unsigned int)v12);
      if ( WcmProperties >= 0 )
      {
        WcmProperties = ((__int64 (__fastcall *)(struct IMbnInterface *, GUID *, __int64 *))v11->lpVtbl->QueryInterface)(
                          v11,
                          &GUID_dcbbbab6_2005_4bbb_aaee_338e368af6fa,
                          &v13);
        if ( WcmProperties >= 0 )
        {
          v6 = v13;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 36);
          WcmProperties = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v6 + 32LL))(
                            v6,
                            2LL,
                            (char *)this + 288);
          if ( WcmProperties < 0 )
          {
            *((_BYTE *)this + 304) = 0;
          }
          else
          {
            WcmProperties = (*(__int64 (__fastcall **)(_QWORD, MBN_PIN_MODE *))(**((_QWORD **)this + 36) + 56LL))(
                              *((_QWORD *)this + 36),
                              v10);
            if ( WcmProperties >= 0 )
            {
              if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
                WPP_SF_D(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  46LL,
                  &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
                  (unsigned int)v10[0]);
              SystemSettings::DataModel::CMbnPinSetting::_ResetButtonState(this, v5, v10[0]);
              SystemSettings::DataModel::CMbnPinSetting::_SetMbnPinMaxAndMinLength(this);
            }
          }
        }
      }
      if ( v13 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    if ( v11 )
      ((void (__fastcall *)(struct IMbnInterface *))v11->lpVtbl->Release)(v11);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x2Fu,
      &WPP_66b5622322d1394fdad5ec4251ba0d83_Traceguids,
      &asc_180390020[v8],
      this,
      WcmProperties);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v10[1]);
  return (unsigned int)WcmProperties;
}
