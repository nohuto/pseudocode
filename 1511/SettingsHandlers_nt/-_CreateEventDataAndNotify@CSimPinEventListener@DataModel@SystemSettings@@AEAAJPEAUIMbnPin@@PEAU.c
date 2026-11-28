/*
 * XREFs of ?_CreateEventDataAndNotify@CSimPinEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnPin@@PEAUMBN_PIN_INFO@@W4MbnSimPinEventType@23@JK@Z @ 0x1800B5D90
 * Callers:
 *     ?OnChangeComplete@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPin@@PEAUMBN_PIN_INFO@@KJ@Z @ 0x1800B3FE0 (-OnChangeComplete@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPin@@PEAUMBN_PIN_I.c)
 *     ?OnDisableComplete@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPin@@PEAUMBN_PIN_INFO@@KJ@Z @ 0x1800B41F0 (-OnDisableComplete@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPin@@PEAUMBN_PIN_.c)
 *     ?OnEnableComplete@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPin@@PEAUMBN_PIN_INFO@@KJ@Z @ 0x1800B4400 (-OnEnableComplete@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPin@@PEAUMBN_PIN_I.c)
 *     ?OnEnterComplete@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPin@@PEAUMBN_PIN_INFO@@KJ@Z @ 0x1800B4610 (-OnEnterComplete@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPin@@PEAUMBN_PIN_IN.c)
 *     ?OnGetPinStateComplete@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPinManager@@UMBN_PIN_INFO@@KJ@Z @ 0x1800B4820 (-OnGetPinStateComplete@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPinManager@@U.c)
 *     ?OnUnblockComplete@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPin@@PEAUMBN_PIN_INFO@@KJ@Z @ 0x1800B5980 (-OnUnblockComplete@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPin@@PEAUMBN_PIN_.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ??$_Notify@V_lambda_ff61bba87fca5a7166198a8cf701a882_@@@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_ff61bba87fca5a7166198a8cf701a882_@@@Z @ 0x1800B3D24 (--$_Notify@V_lambda_ff61bba87fca5a7166198a8cf701a882_@@@-$CSingletonHelper@UMbnSimPinEventData@D.c)
 *     ?_GetInterfaceGuid@CSimPinEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnPin@@PEAU_GUID@@@Z @ 0x1800B6124 (-_GetInterfaceGuid@CSimPinEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnPin@@PEAU_GUID@@@.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801BCDF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CSimPinEventListener::_CreateEventDataAndNotify(
        SystemSettings::DataModel::CSimPinEventListener *a1,
        struct IMbnPin *a2,
        __int64 *a3,
        int a4,
        int a5,
        int a6)
{
  int *Value; // rdi
  unsigned int v11; // ecx
  int InterfaceGuid; // ebx
  RTL_SRWLOCK *v13; // rcx
  unsigned int v14; // edx
  __int64 v15; // rsi
  int v17; // [rsp+28h] [rbp-71h]
  __int64 v18; // [rsp+30h] [rbp-69h] BYREF
  struct IMbnPin *v19; // [rsp+38h] [rbp-61h] BYREF
  int TlsValue; // [rsp+40h] [rbp-59h] BYREF
  int *v21; // [rsp+48h] [rbp-51h]
  __int64 v22; // [rsp+50h] [rbp-49h]
  int v23; // [rsp+58h] [rbp-41h] BYREF
  _BYTE v24[4]; // [rsp+5Ch] [rbp-3Dh] BYREF
  struct _GUID v25; // [rsp+60h] [rbp-39h] BYREF
  __int64 v26; // [rsp+70h] [rbp-29h]
  int v27; // [rsp+78h] [rbp-21h]
  struct IMbnPin *v28; // [rsp+80h] [rbp-19h] BYREF
  int v29; // [rsp+88h] [rbp-11h]
  int v30; // [rsp+8Ch] [rbp-Dh]

  v22 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v18) = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    LODWORD(v18) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v21 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *Value;
    if ( v11 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x20u,
        &WPP_7f0a4852bae2c8c8d012674d7d5ccb17_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        a1);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x20u,
        &WPP_7f0a4852bae2c8c8d012674d7d5ccb17_Traceguids,
        &asc_1803024D0[479LL - v11],
        a1);
  }
  v28 = 0LL;
  v23 = a4;
  v30 = a5;
  v26 = *a3;
  v27 = *((_DWORD *)a3 + 2);
  v29 = a6;
  if ( a2 )
  {
    v19 = a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v19);
    v19 = v28;
    v28 = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  }
  InterfaceGuid = SystemSettings::DataModel::CSimPinEventListener::_GetInterfaceGuid(a1, a2, &v25);
  if ( InterfaceGuid >= 0 )
  {
    InterfaceGuid = ((__int64 (__fastcall *)(struct IMbnPin *, _BYTE *))a2->lpVtbl->get_PinMode)(a2, v24);
    if ( InterfaceGuid >= 0 )
    {
      v19 = (struct IMbnPin *)&v23;
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::_Notify<_lambda_ff61bba87fca5a7166198a8cf701a882_>(
        v13,
        (__int64)&v19);
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v14 = 5 * *Value;
    if ( v14 > 0x1E1 )
      v15 = 0LL;
    else
      v15 = 479LL - v14;
    v17 = InterfaceGuid;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x21u,
      &WPP_7f0a4852bae2c8c8d012674d7d5ccb17_Traceguids,
      &asc_1803024D0[v15],
      a1,
      v17,
      v18);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v18);
  return (unsigned int)InterfaceGuid;
}
