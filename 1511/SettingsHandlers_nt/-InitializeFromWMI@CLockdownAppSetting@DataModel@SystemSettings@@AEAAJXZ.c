/*
 * XREFs of ?InitializeFromWMI@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1801AA554
 * Callers:
 *     ?GetProperty@CLockdownAppSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801A9F30 (-GetProperty@CLockdownAppSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectab.c)
 *     ?get_IsEnabled@CLockdownAppSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801AAC20 (-get_IsEnabled@CLockdownAppSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?GetLockdownInfoFromWMI@@YAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0@Z @ 0x1801A9DC4 (-GetLockdownInfoFromWMI@@YAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@.c)
 *     ?Initialize@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z @ 0x1801AA194 (-Initialize@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLockdownAppSetting::InitializeFromWMI(
        SystemSettings::DataModel::CLockdownAppSetting *this)
{
  int *Value; // rax
  int *p_TlsValue; // rbx
  PVOID *v4; // rcx
  unsigned int v5; // edx
  int LockdownInfoFromWMI; // edi
  unsigned int v7; // edx
  __int64 v8; // rsi
  unsigned __int16 *v10[3]; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int16 *v11[3]; // [rsp+48h] [rbp-18h] BYREF
  DWORD v12; // [rsp+90h] [rbp+30h] BYREF
  int TlsValue; // [rsp+98h] [rbp+38h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v12 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v12 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  v4 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *p_TlsValue;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        &WPP_b695352fa73c01f4d13eb50e7d5d7b49_Traceguids,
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
        &WPP_b695352fa73c01f4d13eb50e7d5d7b49_Traceguids,
        &asc_1803236B0[479LL - v5],
        this);
    v4 = (PVOID *)WPP_GLOBAL_Control;
  }
  LockdownInfoFromWMI = 0;
  if ( !*((_BYTE *)this + 289) )
  {
    memset(v11, 0, sizeof(v11));
    memset(v10, 0, sizeof(v10));
    LockdownInfoFromWMI = GetLockdownInfoFromWMI((__int64)v11, (__int64)v10);
    if ( LockdownInfoFromWMI >= 0 )
      LockdownInfoFromWMI = SystemSettings::DataModel::CLockdownAppSetting::Initialize(
                              this,
                              (SystemSettings::DataModel::CUserManagerSingleton *)v11[0],
                              (WCHAR *)v10[0]);
    *((_BYTE *)this + 289) = 1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v10);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
    v4 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v4 != &WPP_GLOBAL_Control && *((char *)v4 + 28) < 0 )
  {
    v7 = 5 * *p_TlsValue;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    WPP_SF_sqd(
      (TRACEHANDLE)v4[2],
      0x11u,
      &WPP_b695352fa73c01f4d13eb50e7d5d7b49_Traceguids,
      &asc_1803236B0[v8],
      this,
      LockdownInfoFromWMI);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v12);
  return (unsigned int)LockdownInfoFromWMI;
}
