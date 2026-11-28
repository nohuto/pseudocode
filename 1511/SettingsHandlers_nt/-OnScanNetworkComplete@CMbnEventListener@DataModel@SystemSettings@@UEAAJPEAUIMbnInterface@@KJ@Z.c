/*
 * XREFs of ?OnScanNetworkComplete@CMbnEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnInterface@@KJ@Z @ 0x1800B4DF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 *     ?_CreateEventDataAndNotify@CMbnEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnInterface@@W4MbnEventType@23@JK@Z @ 0x1800B5BE4 (-_CreateEventDataAndNotify@CMbnEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnInterface@@W.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CMbnEventListener::OnScanNetworkComplete(
        SystemSettings::DataModel::CMbnEventListener *this,
        struct IMbnInterface *a2,
        __int64 a3,
        int a4)
{
  int *Value; // rbx
  PVOID *v8; // rcx
  unsigned int v9; // edx
  unsigned int v10; // edx
  __int64 v11; // rdx
  char *v12; // rbp
  unsigned int EventDataAndNotify; // esi
  unsigned int v14; // edx
  __int64 v15; // rdi
  __int64 v17; // [rsp+20h] [rbp-58h]
  int v18; // [rsp+28h] [rbp-50h]
  int TlsValue; // [rsp+30h] [rbp-48h] BYREF
  __int64 v20; // [rsp+38h] [rbp-40h]
  int *v21; // [rsp+40h] [rbp-38h]
  DWORD v22; // [rsp+80h] [rbp+8h] BYREF

  v20 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v22 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v22 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v21 = Value;
  if ( Value )
    ++*Value;
  v8 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v9 = 5 * *Value;
      if ( v9 > 0x1E1 )
        WPP_SF_sq(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x28u,
          &WPP_7f0a4852bae2c8c8d012674d7d5ccb17_Traceguids,
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                        ",
          (char *)this - 168);
      else
        WPP_SF_sq(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x28u,
          &WPP_7f0a4852bae2c8c8d012674d7d5ccb17_Traceguids,
          &asc_1803024D0[479LL - v9],
          (char *)this - 168);
      v8 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 8) != 0 )
    {
      v10 = 5 * (*Value + 1);
      if ( v10 > 0x1E1 )
        v11 = 0LL;
      else
        v11 = 479LL - v10;
      LODWORD(v17) = a4;
      WPP_SF_sD((TRACEHANDLE)v8[2], 0x29u, &WPP_7f0a4852bae2c8c8d012674d7d5ccb17_Traceguids, &asc_1803024D0[v11], v17);
    }
  }
  v12 = (char *)this - 168;
  EventDataAndNotify = SystemSettings::DataModel::CMbnEventListener::_CreateEventDataAndNotify(v12, a2, 6LL);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v14 = 5 * *Value;
    if ( v14 > 0x1E1 )
      v15 = 0LL;
    else
      v15 = 479LL - v14;
    v18 = EventDataAndNotify;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x2Au,
      &WPP_7f0a4852bae2c8c8d012674d7d5ccb17_Traceguids,
      &asc_1803024D0[v15],
      v12,
      v18);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v22);
  return EventDataAndNotify;
}
