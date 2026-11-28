/*
 * XREFs of ?OnSingletonDeinit@CAccRegistryWatcher@DataModel@SystemSettings@@MEAAXXZ @ 0x18006C540
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqS @ 0x180064CDC (WPP_SF_sqS.c)
 */

void __fastcall SystemSettings::DataModel::CAccRegistryWatcher::OnSingletonDeinit(
        SystemSettings::DataModel::CAccRegistryWatcher *this)
{
  int *Value; // rax
  int *p_TlsValue; // rbx
  PVOID *v4; // rcx
  unsigned int v5; // edx
  __int64 v6; // rdx
  __int64 v7; // rdx
  unsigned int v8; // edx
  DWORD v9; // [rsp+60h] [rbp+8h] BYREF
  int TlsValue; // [rsp+68h] [rbp+10h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v9 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v9 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  v4 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *p_TlsValue;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x10u,
      &WPP_5ce8d1d0959135ad8fdde026c1274ecc_Traceguids,
      &asc_180388B60[v6],
      (char)this,
      *((const HSTRING__ **)this + 21));
    v4 = (PVOID *)WPP_GLOBAL_Control;
  }
  v7 = *((_QWORD *)this + 22);
  if ( v7 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 24LL))(*((_QWORD *)this + 22));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 22);
    v4 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v4 != &WPP_GLOBAL_Control && *((char *)v4 + 28) < 0 )
  {
    v8 = 5 * *p_TlsValue;
    if ( v8 > 0x1E1 )
      WPP_SF_sq(
        (TRACEHANDLE)v4[2],
        0x11u,
        &WPP_5ce8d1d0959135ad8fdde026c1274ecc_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        (TRACEHANDLE)v4[2],
        0x11u,
        &WPP_5ce8d1d0959135ad8fdde026c1274ecc_Traceguids,
        &asc_180388B60[479LL - v8],
        this);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v9);
}
