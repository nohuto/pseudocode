/*
 * XREFs of ?OnPinListAvailable@CSimPinEventListener@DataModel@SystemSettings@@UEAAJPEAUIMbnPinManager@@@Z @ 0x1800B5B10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ??$_Notify@V_lambda_ffd8948a9b74a48bdddea8800f0c2129_@@@?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_ffd8948a9b74a48bdddea8800f0c2129_@@@Z @ 0x1800B4BDC (--$_Notify@V_lambda_ffd8948a9b74a48bdddea8800f0c2129_@@@-$CSingletonHelper@UMbnSimPinEventData@D.c)
 *     ?_GetInterfaceGuid@CSimPinEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnPinManager@@PEAU_GUID@@@Z @ 0x1800B724C (-_GetInterfaceGuid@CSimPinEventListener@DataModel@SystemSettings@@AEAAJPEAUIMbnPinManager@@PEAU_.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CSimPinEventListener::OnPinListAvailable(
        SystemSettings::DataModel::CSimPinEventListener *this,
        struct IMbnPinManager *a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  SystemSettings::DataModel::CSimPinEventListener *v6; // r14
  RTL_SRWLOCK *v7; // rcx
  int InterfaceGuid; // esi
  unsigned int v9; // edx
  __int64 v10; // rdi
  int v12; // [rsp+30h] [rbp-41h]
  __int64 v13; // [rsp+38h] [rbp-39h] BYREF
  int TlsValue; // [rsp+40h] [rbp-31h] BYREF
  _DWORD *v15[3]; // [rsp+48h] [rbp-29h] BYREF
  int v16; // [rsp+60h] [rbp-11h] BYREF
  struct _GUID v17; // [rsp+68h] [rbp-9h] BYREF
  __int64 v18; // [rsp+88h] [rbp+17h] BYREF

  v15[1] = (_DWORD *)-2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v13) = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    LODWORD(v13) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v15[2] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Cu,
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
        0x1Cu,
        &WPP_9e6ebb52b72e3862977b77e1bda55da4_Traceguids,
        &asc_180391DD0[479LL - v5],
        (char *)this - 176);
  }
  v18 = 0LL;
  v16 = 6;
  v6 = (SystemSettings::DataModel::CSimPinEventListener *)((char *)this - 176);
  InterfaceGuid = SystemSettings::DataModel::CSimPinEventListener::_GetInterfaceGuid(v6, a2, &v17);
  if ( InterfaceGuid >= 0 )
  {
    v15[0] = &v16;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::_Notify<_lambda_ffd8948a9b74a48bdddea8800f0c2129_>(
      v7,
      v15);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    v12 = InterfaceGuid;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Du,
      &WPP_9e6ebb52b72e3862977b77e1bda55da4_Traceguids,
      &asc_180391DD0[v10],
      v6,
      v12,
      v13);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v13);
  return (unsigned int)InterfaceGuid;
}
