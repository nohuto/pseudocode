/*
 * XREFs of ?OnSingletonInit@CSimPinEventListener@DataModel@SystemSettings@@MEAAJXZ @ 0x1800B5680
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CSimPinEventListener::OnSingletonInit(
        SystemSettings::DataModel::CSimPinEventListener *this)
{
  int *Value; // r15
  unsigned int v3; // ecx
  HRESULT v4; // esi
  __int64 v5; // rdi
  char *v6; // r14
  __int64 v7; // rdi
  unsigned int v8; // edx
  __int64 v9; // r12
  int TlsValue; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+38h] [rbp-18h]
  int *v13; // [rsp+40h] [rbp-10h]
  DWORD v14; // [rsp+98h] [rbp+48h] BYREF
  __int64 v15; // [rsp+A0h] [rbp+50h] BYREF
  LPVOID ppv; // [rsp+A8h] [rbp+58h] BYREF

  v12 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v14 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v14 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v13 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Eu,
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
        0x1Eu,
        &WPP_7f0a4852bae2c8c8d012674d7d5ccb17_Traceguids,
        &asc_1803024D0[479LL - v3],
        this);
  }
  ppv = 0LL;
  v4 = CoCreateInstance(&CLSID_MbnInterfaceManager, 0LL, 0x17u, &GUID_dcbbbab6_201b_4bbb_aaee_338e368af6fa, &ppv);
  if ( v4 >= 0 )
  {
    v15 = 0LL;
    v4 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(
           ppv,
           &GUID_b196b284_bab4_101a_b69c_00aa00341d07,
           &v15);
    if ( v4 >= 0 )
    {
      v5 = v15;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 23);
      v4 = (*(__int64 (__fastcall **)(__int64, GUID *, char *))(*(_QWORD *)v5 + 32LL))(
             v5,
             &IID_IMbnPinEvents,
             (char *)this + 184);
      if ( v4 >= 0 )
      {
        v6 = this ? (char *)this + 168 : 0LL;
        v4 = (*(__int64 (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)this + 23) + 40LL))(
               *((_QWORD *)this + 23),
               v6,
               (char *)this + 208);
        if ( v4 >= 0 )
        {
          v7 = v15;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 24);
          v4 = (*(__int64 (__fastcall **)(__int64, GUID *, char *))(*(_QWORD *)v7 + 32LL))(
                 v7,
                 &IID_IMbnPinManagerEvents,
                 (char *)this + 192);
          if ( v4 >= 0 )
            v4 = (*(__int64 (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)this + 24) + 40LL))(
                   *((_QWORD *)this + 24),
                   (char *)this + 176,
                   (char *)this + 212);
        }
      }
    }
    if ( v15 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Fu,
      &WPP_7f0a4852bae2c8c8d012674d7d5ccb17_Traceguids,
      &asc_1803024D0[v9],
      this,
      v4);
  }
  if ( ppv )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v14);
  return (unsigned int)v4;
}
