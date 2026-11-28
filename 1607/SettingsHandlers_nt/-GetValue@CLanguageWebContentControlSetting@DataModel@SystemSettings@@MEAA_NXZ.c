/*
 * XREFs of ?GetValue@CLanguageWebContentControlSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x18010D820
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall SystemSettings::DataModel::CLanguageWebContentControlSetting::GetValue(
        SystemSettings::DataModel::CLanguageWebContentControlSetting *this)
{
  int *Value; // rbx
  unsigned int v3; // ecx
  bool v4; // si
  unsigned int v5; // ecx
  __int64 v6; // rdi
  BOOL v8; // [rsp+28h] [rbp-50h]
  char v9; // [rsp+80h] [rbp+8h] BYREF
  DWORD v10; // [rsp+88h] [rbp+10h] BYREF
  int TlsValue; // [rsp+90h] [rbp+18h] BYREF
  int *v12; // [rsp+98h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v10 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v10 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v12 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x16u,
        &WPP_fd61ced2d5bd3bae9ae1c44f533fc49d_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x16u,
        &WPP_fd61ced2d5bd3bae9ae1c44f533fc49d_Traceguids,
        &asc_180399C00[479LL - v3],
        this);
  }
  v9 = *(_BYTE *)(*((_QWORD *)this + 10) + 16LL);
  GetHttpAcceptLanguageOptOut(&v9);
  v4 = v9 == 0;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    v8 = v4;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x17u,
      &WPP_fd61ced2d5bd3bae9ae1c44f533fc49d_Traceguids,
      &asc_180399C00[v6],
      this,
      v8,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v10);
  return v4;
}
