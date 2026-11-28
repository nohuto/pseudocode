/*
 * XREFs of ?SetValue@ConsentMode@ContinuumSetting@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18022E0F0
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
 *     ?Instance@SettingsHandlersLogging@@KAPEAV1@XZ @ 0x180190DFC (-Instance@SettingsHandlersLogging@@KAPEAV1@XZ.c)
 *     ?InitPossibleValues@ConsentMode@ContinuumSetting@SystemSettings@@AEAAJXZ @ 0x18022CADC (-InitPossibleValues@ConsentMode@ContinuumSetting@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::ContinuumSetting::ConsentMode::SetValue(
        SystemSettings::ContinuumSetting::ConsentMode *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  SystemSettings::ContinuumSetting::ConsentMode *v2; // r14
  int *Value; // rdi
  int v5; // r13d
  unsigned int v6; // ecx
  signed int inited; // ebx
  __int64 v8; // rax
  __int64 v9; // rax
  unsigned int v10; // r14d
  __int64 v11; // r15
  const WCHAR *StringRawBuffer; // rax
  const struct _TlgProvider_t *v13; // rcx
  const struct _TlgProvider_t *v14; // rcx
  SystemSettings::ContinuumSetting::ConsentMode *v15; // rax
  unsigned int v16; // edx
  __int64 v17; // r12
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+28h] [rbp-61h]
  __int64 v20; // [rsp+30h] [rbp-59h] BYREF
  SystemSettings::ContinuumSetting::ConsentMode *v21; // [rsp+38h] [rbp-51h]
  HSTRING string; // [rsp+40h] [rbp-49h] BYREF
  int v23; // [rsp+48h] [rbp-41h] BYREF
  __int64 v24; // [rsp+50h] [rbp-39h] BYREF
  int TlsValue; // [rsp+58h] [rbp-31h] BYREF
  _BYTE v26[32]; // [rsp+60h] [rbp-29h] BYREF
  int *v27; // [rsp+80h] [rbp-9h]
  int v28; // [rsp+88h] [rbp-1h]
  int v29; // [rsp+8Ch] [rbp+3h]
  __int64 *v30; // [rsp+90h] [rbp+7h]
  int v31; // [rsp+98h] [rbp+Fh]
  int v32; // [rsp+9Ch] [rbp+13h]

  v2 = this;
  v21 = this;
  LODWORD(v20) = -1;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  if ( !Value )
  {
    TlsValue = 0;
    Value = &TlsValue;
    LODWORD(v20) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v5 = 1;
  ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x18u,
        &WPP_bc41354106e730f08eabe7565546a590_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        v2);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x18u,
        &WPP_bc41354106e730f08eabe7565546a590_Traceguids,
        &asc_1803BCB10[479LL - v6],
        v2);
  }
  inited = SystemSettings::ContinuumSetting::ConsentMode::InitPossibleValues(v2);
  if ( inited >= 0 )
  {
    string = 0LL;
    WindowsDeleteString(0LL);
    v8 = *(_QWORD *)a2;
    string = 0LL;
    LODWORD(v9) = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(v8 + 152))(
                    a2,
                    &string);
    inited = v9;
    if ( (int)v9 >= 0 )
    {
      v24 = (int)v9;
      v9 = (int)v9;
      v10 = 2;
      v11 = 0LL;
      while ( v9 >= 0 )
      {
        if ( (unsigned int)v11 >= 2 )
          goto LABEL_17;
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( CompareStringOrdinal(*((LPCWCH *)v21 + 3 * v11 + 29), -1, StringRawBuffer, -1, 0) == 2 )
        {
          v10 = v11;
          break;
        }
        v9 = v24;
        v11 = (unsigned int)(v11 + 1);
      }
      if ( v10 >= 2 )
      {
LABEL_17:
        inited = -2147467259;
        goto LABEL_19;
      }
      inited = 0;
LABEL_19:
      if ( v10 )
        v5 = 2;
      if ( inited >= 0 )
        inited = SHRegSetDWORD(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\MiracastReceiver", L"ConsentToast", v5);
      v13 = (const struct _TlgProvider_t *)*((_QWORD *)SettingsHandlersLogging::Instance() + 1);
      if ( *(_DWORD *)v13 > 5u && TlgKeywordOn(v13, 0x400000000000uLL) )
      {
        v29 = 0;
        v32 = 0;
        v28 = 4;
        v23 = *((_DWORD *)v21 + 71);
        v27 = &v23;
        v30 = &v24;
        LODWORD(v24) = v10;
        v31 = 4;
        TlgWrite(v14, &unk_180383A2A, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v26);
      }
      v15 = v21;
      *((_DWORD *)v21 + 71) = v10;
      v2 = v15;
    }
    WindowsDeleteString(string);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v16 = 5 * *Value;
    if ( v16 > 0x1E1 )
      v17 = 0LL;
    else
      v17 = 479LL - v16;
    LODWORD(pData) = inited;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x19u,
      &WPP_bc41354106e730f08eabe7565546a590_Traceguids,
      &asc_1803BCB10[v17],
      v2,
      pData,
      v20);
  }
  --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v20);
  return (unsigned int)inited;
}
