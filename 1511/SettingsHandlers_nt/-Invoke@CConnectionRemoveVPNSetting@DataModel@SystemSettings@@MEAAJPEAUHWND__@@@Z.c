/*
 * XREFs of ?Invoke@CConnectionRemoveVPNSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180067B20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180024A8C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?ExecuteAdminFlow@DataModel@SystemSettings@@YAXPEAUHWND__@@PEBG@Z @ 0x1800669A4 (-ExecuteAdminFlow@DataModel@SystemSettings@@YAXPEAUHWND__@@PEBG@Z.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 *     ??$_Notify@V_lambda_4371c71bdc6c33bb4e0815e96504e12f_@@@?$CSingletonHelper@AEAUVPNSettingNotificationItem@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_4371c71bdc6c33bb4e0815e96504e12f_@@@Z @ 0x1800A0E28 (--$_Notify@V_lambda_4371c71bdc6c33bb4e0815e96504e12f_@@@-$CSingletonHelper@AEAUVPNSettingNotific.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CConnectionRemoveVPNSetting::Invoke(
        SystemSettings::DataModel::CConnectionRemoveVPNSetting *this,
        SystemSettings::DataModel *a2)
{
  HWND Value; // rbx
  unsigned int v5; // ecx
  unsigned int v6; // r15d
  int v7; // edi
  const unsigned __int16 *v8; // r8
  signed int v9; // eax
  unsigned int v10; // ecx
  __int64 v11; // rcx
  unsigned int v12; // edx
  __int64 v13; // r14
  __int64 v15; // [rsp+38h] [rbp-39h] BYREF
  _DWORD *v16; // [rsp+40h] [rbp-31h] BYREF
  int TlsValue; // [rsp+48h] [rbp-29h] BYREF
  HWND v18[5]; // [rsp+50h] [rbp-21h] BYREF
  _DWORD v19[4]; // [rsp+78h] [rbp+7h] BYREF
  __int128 v20; // [rsp+88h] [rbp+17h]

  v18[3] = (HWND)-2LL;
  Value = (HWND)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v15) = -1;
  if ( !Value )
  {
    Value = (HWND)&TlsValue;
    TlsValue = 0;
    LODWORD(v15) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v18[4] = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *(_DWORD *)Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        &WPP_26b4f9963bcc4b1c78b9d5c284c21193_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        &WPP_26b4f9963bcc4b1c78b9d5c284c21193_Traceguids,
        &asc_1802F9600[479LL - v5],
        this);
  }
  v6 = 0;
  if ( *((_BYTE *)this + 256) )
  {
    memset(v18, 0, 24);
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           (__int64)v18,
           L"%s %s:%s",
           L"RemoveVPN",
           *((_QWORD *)this + 27),
           *((_QWORD *)this + 24));
    if ( v7 >= 0 )
    {
      SystemSettings::DataModel::ExecuteAdminFlow(a2, (const WCHAR *)v18[0], v8);
      memset_0(v19, 0, 0x20uLL);
      v19[0] = 4;
      v20 = *((_OWORD *)this + 15);
      v16 = v19;
      SystemSettings::DataModel::CSingletonHelper<VPNSettingNotificationItem &>::_Notify<_lambda_4371c71bdc6c33bb4e0815e96504e12f_>(
        &g_VPNSettingSingleton,
        &v16);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
  }
  else
  {
    v9 = RasDeleteEntryW(*((LPCWSTR *)this + 24), *((LPCWSTR *)this + 27));
    v7 = v9;
    if ( v9 > 0 )
      v7 = (unsigned __int16)v9 | 0x80070000;
    if ( v7 < 0 )
      goto LABEL_19;
    memset_0(v19, 0, 0x20uLL);
    v19[0] = 4;
    v20 = *((_OWORD *)this + 15);
    v16 = v19;
    SystemSettings::DataModel::CSingletonHelper<VPNSettingNotificationItem &>::_Notify<_lambda_4371c71bdc6c33bb4e0815e96504e12f_>(
      &g_VPNSettingSingleton,
      &v16);
  }
  if ( v7 < 0 )
LABEL_19:
    v6 = 9;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v10 = 5 * (*(_DWORD *)Value + 1);
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      15,
      (unsigned int)&WPP_26b4f9963bcc4b1c78b9d5c284c21193_Traceguids,
      (unsigned int)&asc_1802F9600[v11],
      v6);
  }
  WinSqmSetDWORD(0LL, 11862LL, v6);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v12 = 5 * *(_DWORD *)Value;
    if ( v12 > 0x1E1 )
      v13 = 0LL;
    else
      v13 = 479LL - v12;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x10u,
      &WPP_26b4f9963bcc4b1c78b9d5c284c21193_Traceguids,
      &asc_1802F9600[v13],
      this,
      v7,
      v15);
  }
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v15);
  return (unsigned int)v7;
}
