/*
 * XREFs of ?OnUnblockComplete@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPin@@PEAUMBN_PIN_INFO@@KJ@Z @ 0x1800B68D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     WPP_SF_sD @ 0x1800B4A04 (WPP_SF_sD_ea_1800B4A04.c)
 *     ?_CreateEventDataAndNotify@CSimPinEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnPin@@PEAUMBN_PIN_INFO@@W4MbnSimPinEventType@23@JK@Z @ 0x1800B6CE0 (-_CreateEventDataAndNotify@CSimPinEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnPin@@PEAU.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CSimPinEventListener::OnUnblockComplete(
        SystemSettings::DataModel::CSimPinEventListener *this,
        struct IMbnPin *a2,
        struct MBN_PIN_INFO *a3,
        int a4,
        int a5)
{
  int *Value; // rbx
  int v10; // esi
  PVOID *v11; // rcx
  unsigned int v12; // edx
  unsigned int v13; // edx
  __int64 v14; // rdx
  char *v15; // rbp
  unsigned int EventDataAndNotify; // esi
  unsigned int v17; // edx
  __int64 v18; // rdi
  __int64 v20; // [rsp+20h] [rbp-58h]
  __int64 v21; // [rsp+28h] [rbp-50h]
  int TlsValue; // [rsp+30h] [rbp-48h] BYREF
  __int64 v23; // [rsp+38h] [rbp-40h]
  int *v24; // [rsp+40h] [rbp-38h]
  DWORD v25; // [rsp+80h] [rbp+8h] BYREF

  v23 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v25 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v25 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v24 = Value;
  if ( Value )
    ++*Value;
  v10 = a5;
  v11 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v12 = 5 * *Value;
      if ( v12 > 0x1E1 )
        WPP_SF_sq(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x16u,
          &WPP_9e6ebb52b72e3862977b77e1bda55da4_Traceguids,
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                        ",
          (char *)this - 168);
      else
        WPP_SF_sq(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x16u,
          &WPP_9e6ebb52b72e3862977b77e1bda55da4_Traceguids,
          &asc_180391DD0[479LL - v12],
          (char *)this - 168);
      v11 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( v11 != &WPP_GLOBAL_Control && (*((_BYTE *)v11 + 28) & 8) != 0 )
    {
      v13 = 5 * (*Value + 1);
      if ( v13 > 0x1E1 )
        v14 = 0LL;
      else
        v14 = 479LL - v13;
      LODWORD(v20) = v10;
      WPP_SF_sD((TRACEHANDLE)v11[2], 0x17u, &WPP_9e6ebb52b72e3862977b77e1bda55da4_Traceguids, &asc_180391DD0[v14], v20);
    }
  }
  v15 = (char *)this - 168;
  EventDataAndNotify = SystemSettings::DataModel::CSimPinEventListener::_CreateEventDataAndNotify(
                         v15,
                         a2,
                         a3,
                         4LL,
                         v10,
                         a4);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v17 = 5 * *Value;
    if ( v17 > 0x1E1 )
      v18 = 0LL;
    else
      v18 = 479LL - v17;
    LODWORD(v21) = EventDataAndNotify;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x18u,
      &WPP_9e6ebb52b72e3862977b77e1bda55da4_Traceguids,
      &asc_180391DD0[v18],
      v15,
      v21);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v25);
  return EventDataAndNotify;
}
