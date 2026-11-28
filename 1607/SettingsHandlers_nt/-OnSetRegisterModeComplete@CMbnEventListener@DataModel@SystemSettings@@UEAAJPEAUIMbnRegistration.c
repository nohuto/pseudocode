/*
 * XREFs of ?OnSetRegisterModeComplete@CMbnEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnRegistration@@KJ@Z @ 0x1800B6060
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?_CreateEventDataAndNotify@CMbnEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnInterface@@W4MbnEventType@23@JK@Z @ 0x1800B6B34 (-_CreateEventDataAndNotify@CMbnEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnInterface@@W.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CMbnEventListener::OnSetRegisterModeComplete(
        SystemSettings::DataModel::CMbnEventListener *this,
        struct IMbnRegistration *a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  int EventDataAndNotify; // esi
  unsigned int v7; // edx
  __int64 v8; // rdi
  int v10; // [rsp+28h] [rbp-50h]
  __int64 v11; // [rsp+30h] [rbp-48h] BYREF
  int TlsValue; // [rsp+38h] [rbp-40h] BYREF
  __int64 v13; // [rsp+40h] [rbp-38h]
  int *v14; // [rsp+48h] [rbp-30h]
  DWORD v15; // [rsp+88h] [rbp+10h] BYREF

  v13 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v15 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v15 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v14 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Bu,
        &WPP_9e6ebb52b72e3862977b77e1bda55da4_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        (char *)this - 176);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Bu,
        &WPP_9e6ebb52b72e3862977b77e1bda55da4_Traceguids,
        &asc_180391DD0[479LL - v5],
        (char *)this - 176);
  }
  v11 = 0LL;
  EventDataAndNotify = ((__int64 (__fastcall *)(struct IMbnRegistration *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
                         a2,
                         &GUID_dcbbbab6_2001_4bbb_aaee_338e368af6fa,
                         &v11);
  if ( EventDataAndNotify >= 0 )
    EventDataAndNotify = SystemSettings::DataModel::CMbnEventListener::_CreateEventDataAndNotify(
                           (char *)this - 176,
                           v11,
                           8LL);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    v10 = EventDataAndNotify;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x2Cu,
      &WPP_9e6ebb52b72e3862977b77e1bda55da4_Traceguids,
      &asc_180391DD0[v8],
      (char *)this - 176,
      v10);
  }
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  return (unsigned int)EventDataAndNotify;
}
