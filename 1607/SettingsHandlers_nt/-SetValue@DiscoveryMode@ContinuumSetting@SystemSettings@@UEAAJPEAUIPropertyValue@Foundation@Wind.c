/*
 * XREFs of ?SetValue@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18022E3C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18005AF90 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     _TlgKeywordOn @ 0x18005D748 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18005D770 (_TlgWrite.c)
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x18005DCA4 (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ?Instance@SettingsHandlersLogging@@KAPEAV1@XZ @ 0x180190DFC (-Instance@SettingsHandlersLogging@@KAPEAV1@XZ.c)
 *     ?InitPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@AEAAJXZ @ 0x18022CC94 (-InitPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::ContinuumSetting::DiscoveryMode::SetValue(
        SystemSettings::ContinuumSetting::DiscoveryMode *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int *Value; // rsi
  unsigned int v5; // ecx
  __int64 v6; // rbx
  __int64 v7; // rax
  int v8; // eax
  __int64 v9; // rdi
  const WCHAR *StringRawBuffer; // rax
  int v11; // r9d
  const struct _TlgProvider_t *v12; // rcx
  const struct _TlgProvider_t *v13; // rcx
  int v14; // eax
  unsigned int v15; // edx
  __int64 v16; // r14
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+28h] [rbp-51h]
  int v19; // [rsp+30h] [rbp-49h] BYREF
  int v20; // [rsp+34h] [rbp-45h] BYREF
  DWORD v21; // [rsp+38h] [rbp-41h] BYREF
  HSTRING string; // [rsp+40h] [rbp-39h] BYREF
  int TlsValue; // [rsp+48h] [rbp-31h] BYREF
  unsigned int *v24; // [rsp+50h] [rbp-29h] BYREF
  _BYTE v25[32]; // [rsp+60h] [rbp-19h] BYREF
  int *v26; // [rsp+80h] [rbp+7h]
  int v27; // [rsp+88h] [rbp+Fh]
  int v28; // [rsp+8Ch] [rbp+13h]
  int *v29; // [rsp+90h] [rbp+17h]
  int v30; // [rsp+98h] [rbp+1Fh]
  int v31; // [rsp+9Ch] [rbp+23h]

  v21 = -1;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  if ( !Value )
  {
    TlsValue = 0;
    Value = &TlsValue;
    v21 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        &WPP_bc41354106e730f08eabe7565546a590_Traceguids,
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
        &WPP_bc41354106e730f08eabe7565546a590_Traceguids,
        &asc_1803BCB10[479LL - v5],
        this);
  }
  LODWORD(v6) = SystemSettings::ContinuumSetting::DiscoveryMode::InitPossibleValues(this);
  if ( (int)v6 >= 0 )
  {
    string = 0LL;
    WindowsDeleteString(0LL);
    v7 = *(_QWORD *)a2;
    string = 0LL;
    v8 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(v7 + 152))(a2, &string);
    v6 = v8;
    if ( v8 < 0 )
    {
LABEL_34:
      WindowsDeleteString(string);
      goto LABEL_35;
    }
    v9 = 0LL;
    v19 = 3;
    while ( v6 >= 0 && (unsigned int)v9 < 3 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      if ( CompareStringOrdinal(*((LPCWCH *)this + 3 * v9 + 29), -1, StringRawBuffer, -1, 0) == 2 )
      {
        v19 = v9;
        goto LABEL_17;
      }
      v9 = (unsigned int)(v9 + 1);
    }
    LODWORD(v9) = v19;
LABEL_17:
    if ( (unsigned int)v9 >= 3 )
    {
      LODWORD(v6) = -2147467259;
      goto LABEL_34;
    }
    LODWORD(v6) = 0;
    if ( !(_DWORD)v9 )
    {
      LODWORD(v6) = SHRegSetDWORD(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\PlayToReceiver", L"AutoEnabled", 1);
      if ( (int)v6 >= 0 )
        LODWORD(v6) = SHRegSetDWORD(
                        HKEY_LOCAL_MACHINE,
                        L"Software\\Microsoft\\MiracastReceiver",
                        L"NetworkQualificationEnabled",
                        1);
      LODWORD(v9) = v19;
    }
    if ( (_DWORD)v9 == 1 )
    {
      v11 = 1;
    }
    else
    {
      if ( (_DWORD)v9 != 2 )
      {
LABEL_29:
        v12 = (const struct _TlgProvider_t *)*((_QWORD *)SettingsHandlersLogging::Instance() + 1);
        if ( *(_DWORD *)v12 > 5u && TlgKeywordOn(v12, 0x400000000000uLL) )
        {
          v14 = *((_DWORD *)this + 77);
          v28 = 0;
          v31 = 0;
          v20 = v14;
          v26 = &v20;
          v29 = &v19;
          v27 = 4;
          v30 = 4;
          TlgWrite(v13, &unk_180383AA4, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v25);
        }
        *((_DWORD *)this + 77) = v19;
        if ( (int)v6 >= 0 )
        {
          v20 = 0;
          v24 = (unsigned int *)&v20;
          SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
            (__int64)&SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton,
            &v24);
        }
        goto LABEL_34;
      }
      v11 = 0;
    }
    LODWORD(v6) = SHRegSetDWORD(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\PlayToReceiver", L"AutoEnabled", v11);
    if ( (int)v6 >= 0 )
      LODWORD(v6) = SHRegSetDWORD(
                      HKEY_LOCAL_MACHINE,
                      L"Software\\Microsoft\\MiracastReceiver",
                      L"NetworkQualificationEnabled",
                      0);
    goto LABEL_29;
  }
LABEL_35:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v15 = 5 * *Value;
    if ( v15 > 0x1E1 )
      v16 = 0LL;
    else
      v16 = 479LL - v15;
    LODWORD(pData) = v6;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x11u,
      &WPP_bc41354106e730f08eabe7565546a590_Traceguids,
      &asc_1803BCB10[v16],
      this,
      pData);
  }
  --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v21);
  return (unsigned int)v6;
}
