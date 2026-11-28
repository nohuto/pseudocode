/*
 * XREFs of ?OnGetPinStateComplete@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPinManager@@UMBN_PIN_INFO@@KJ@Z @ 0x1800B4820
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 *     ?_CreateEventDataAndNotify@CSimPinEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnPin@@PEAUMBN_PIN_INFO@@W4MbnSimPinEventType@23@JK@Z @ 0x1800B5D90 (-_CreateEventDataAndNotify@CSimPinEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnPin@@PEAU.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CSimPinEventListener::OnGetPinStateComplete(
        SystemSettings::DataModel::CSimPinEventListener *this,
        struct IMbnPinManager *a2,
        struct MBN_PIN_INFO *a3,
        int a4,
        int a5)
{
  int *Value; // rsi
  int v10; // r15d
  PVOID *v11; // rcx
  unsigned int v12; // edx
  unsigned int v13; // edx
  __int64 v14; // rdx
  int EventDataAndNotify; // ebp
  unsigned int v16; // edx
  __int64 v17; // rdi
  __int64 v19; // [rsp+20h] [rbp-58h]
  __int64 v20; // [rsp+28h] [rbp-50h]
  __int64 v21; // [rsp+30h] [rbp-48h] BYREF
  int TlsValue; // [rsp+38h] [rbp-40h] BYREF
  __int64 v23; // [rsp+40h] [rbp-38h]
  int *v24; // [rsp+48h] [rbp-30h]
  DWORD v25; // [rsp+88h] [rbp+10h] BYREF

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
          0x19u,
          &WPP_7f0a4852bae2c8c8d012674d7d5ccb17_Traceguids,
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                        ",
          (char *)this - 176);
      else
        WPP_SF_sq(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x19u,
          &WPP_7f0a4852bae2c8c8d012674d7d5ccb17_Traceguids,
          &asc_1803024D0[479LL - v12],
          (char *)this - 176);
      v11 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( v11 != &WPP_GLOBAL_Control && (*((_BYTE *)v11 + 28) & 8) != 0 )
    {
      v13 = 5 * (*Value + 1);
      if ( v13 > 0x1E1 )
        v14 = 0LL;
      else
        v14 = 479LL - v13;
      LODWORD(v19) = v10;
      WPP_SF_sD((TRACEHANDLE)v11[2], 0x1Au, &WPP_7f0a4852bae2c8c8d012674d7d5ccb17_Traceguids, &asc_1803024D0[v14], v19);
    }
  }
  v21 = 0LL;
  EventDataAndNotify = ((__int64 (__fastcall *)(struct IMbnPinManager *, __int64, __int64 *))a2->lpVtbl->GetPin)(
                         a2,
                         2LL,
                         &v21);
  if ( EventDataAndNotify >= 0 )
    EventDataAndNotify = SystemSettings::DataModel::CSimPinEventListener::_CreateEventDataAndNotify(
                           (char *)this - 176,
                           v21,
                           a3,
                           5LL,
                           v10,
                           a4);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v16 = 5 * *Value;
    if ( v16 > 0x1E1 )
      v17 = 0LL;
    else
      v17 = 479LL - v16;
    LODWORD(v20) = EventDataAndNotify;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Bu,
      &WPP_7f0a4852bae2c8c8d012674d7d5ccb17_Traceguids,
      &asc_1803024D0[v17],
      (char *)this - 176,
      v20);
  }
  if ( v21 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v25);
  return (unsigned int)EventDataAndNotify;
}
