/*
 * XREFs of ?GetValue@PinMode@ContinuumSetting@SystemSettings@@UEAA_NXZ @ 0x18022C2D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18005AF4C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 */

bool __fastcall SystemSettings::ContinuumSetting::PinMode::GetValue(SystemSettings::ContinuumSetting::PinMode *this)
{
  bool v2; // si
  int *Value; // rax
  int *p_TlsValue; // rbx
  unsigned int v5; // ecx
  bool v6; // si
  unsigned int v7; // edx
  __int64 v8; // rdi
  BOOL v10; // [rsp+28h] [rbp-30h]
  unsigned int v11; // [rsp+60h] [rbp+8h] BYREF
  DWORD v12; // [rsp+68h] [rbp+10h] BYREF
  int TlsValue; // [rsp+70h] [rbp+18h] BYREF

  v2 = 0;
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
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *p_TlsValue;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Cu,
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
        0x1Cu,
        &WPP_bc41354106e730f08eabe7565546a590_Traceguids,
        &asc_1803BCB10[479LL - v5],
        this);
  }
  v11 = 0;
  if ( *((_BYTE *)this + 232) )
  {
    v2 = 1;
  }
  else if ( SHRegGetDWORD(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\MiracastReceiver",
              (const WCHAR *)L"Primary Authorization Method",
              &v11) >= 0 )
  {
    v2 = v11 == 3;
  }
  *((_BYTE *)this + 233) = v2;
  v6 = v2;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *p_TlsValue;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    v10 = v6;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Du,
      &WPP_bc41354106e730f08eabe7565546a590_Traceguids,
      &asc_1803BCB10[v8],
      this,
      v10);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v12);
  return v6;
}
