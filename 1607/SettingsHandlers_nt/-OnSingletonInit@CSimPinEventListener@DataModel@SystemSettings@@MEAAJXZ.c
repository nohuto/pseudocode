/*
 * XREFs of ?OnSingletonInit@CSimPinEventListener@DataModel@SystemSettings@@MEAAJXZ @ 0x1800B6620
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CSimPinEventListener::OnSingletonInit(
        SystemSettings::DataModel::CSimPinEventListener *this)
{
  int *Value; // rdi
  unsigned int v3; // ecx
  HRESULT v4; // ebx
  __int64 v5; // rbx
  char *v6; // rdx
  __int64 v7; // rbx
  unsigned int v8; // edx
  __int64 v9; // r14
  int TlsValue; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+38h] [rbp-18h]
  int *v13; // [rsp+40h] [rbp-10h]
  DWORD v14; // [rsp+88h] [rbp+38h] BYREF
  __int64 v15; // [rsp+90h] [rbp+40h] BYREF
  LPVOID ppv; // [rsp+98h] [rbp+48h] BYREF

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
        &WPP_9e6ebb52b72e3862977b77e1bda55da4_Traceguids,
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
        &WPP_9e6ebb52b72e3862977b77e1bda55da4_Traceguids,
        &asc_180391DD0[479LL - v3],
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
      &WPP_9e6ebb52b72e3862977b77e1bda55da4_Traceguids,
      &asc_180391DD0[v9],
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
