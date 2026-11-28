/*
 * XREFs of ?_GetInterfaceGuid@CSimPinEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnPinManager@@PEAU_GUID@@@Z @ 0x1800B6318
 * Callers:
 *     ?OnPinListAvailable@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPinManager@@@Z @ 0x1800B4A90 (-OnPinListAvailable@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPinManager@@@Z.c)
 *     ?_GetInterfaceGuid@CSimPinEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnPin@@PEAU_GUID@@@Z @ 0x1800B6124 (-_GetInterfaceGuid@CSimPinEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnPin@@PEAU_GUID@@@.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CSimPinEventListener::_GetInterfaceGuid(
        SystemSettings::DataModel::CSimPinEventListener *this,
        struct IMbnPinManager *a2,
        struct _GUID *a3)
{
  int *Value; // rsi
  unsigned int v7; // ecx
  HRESULT v8; // r14d
  unsigned int v9; // edx
  __int64 v10; // r15
  HRESULT v12; // [rsp+28h] [rbp-28h]
  int TlsValue; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h]
  int *v15; // [rsp+40h] [rbp-10h]
  DWORD v16; // [rsp+98h] [rbp+48h] BYREF
  LPCOLESTR lpsz; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v18; // [rsp+A8h] [rbp+58h] BYREF

  v14 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v16 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v16 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v15 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x24u,
        &WPP_7f0a4852bae2c8c8d012674d7d5ccb17_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x24u,
        &WPP_7f0a4852bae2c8c8d012674d7d5ccb17_Traceguids,
        &asc_1803024D0[479LL - v7],
        this);
  }
  *a3 = GUID_NULL;
  v18 = 0LL;
  v8 = ((__int64 (__fastcall *)(struct IMbnPinManager *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_dcbbbab6_2001_4bbb_aaee_338e368af6fa,
         &v18);
  if ( v8 >= 0 )
  {
    lpsz = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, LPCOLESTR *))(*(_QWORD *)v18 + 24LL))(v18, &lpsz);
    if ( v8 >= 0 )
      v8 = CLSIDFromString(lpsz, a3);
    SysFreeString((BSTR)lpsz);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    v12 = v8;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x25u,
      &WPP_7f0a4852bae2c8c8d012674d7d5ccb17_Traceguids,
      &asc_1803024D0[v10],
      this,
      v12);
  }
  if ( v18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v16);
  return (unsigned int)v8;
}
