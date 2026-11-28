/*
 * XREFs of ?_EvaluateAllFilters@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@PEAE@Z @ 0x1802C6BC4
 * Callers:
 *     ?_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x1802C6384 (-_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ.c)
 *     ?_EnumerateAppsByShellFolder@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x1802C68F4 (-_EnumerateAppsByShellFolder@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppPackageList::_EvaluateAllFilters(
        SystemSettings::StorageSenseHandlers::CAppPackageList *this,
        struct SystemSettings::StorageSenseHandlers::CAppInfo *a2,
        unsigned __int8 *a3)
{
  _DWORD *Value; // rax
  _DWORD *v7; // rdi
  unsigned int v8; // ecx
  unsigned int v9; // r14d
  int i; // ebx
  __int64 v11; // rbx
  unsigned int v12; // edx
  __int64 v13; // rsi
  int v15; // [rsp+28h] [rbp-18h]
  _DWORD TlsValue[4]; // [rsp+30h] [rbp-10h] BYREF
  DWORD v17; // [rsp+80h] [rbp+40h] BYREF
  unsigned int v18; // [rsp+90h] [rbp+50h] BYREF
  __int64 v19; // [rsp+98h] [rbp+58h] BYREF

  Value = TlsGetValue(__g_tracingTlsSlot);
  v17 = -1;
  v7 = Value;
  if ( !Value )
  {
    TlsValue[0] = 0;
    v7 = TlsValue;
    v17 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  ++*v7;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *v7;
    if ( v8 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Au,
        &WPP_c7ce2a2b755f3935fad9d06ac121ee87_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Au,
        &WPP_c7ce2a2b755f3935fad9d06ac121ee87_Traceguids,
        &asc_1803CCB40[479LL - v8],
        this);
  }
  *a3 = 1;
  v9 = 0;
  for ( i = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 8) + 56LL))(
              *((_QWORD *)this + 8),
              &v18); i >= 0; ++v9 )
  {
    if ( v9 >= v18 || !*a3 )
      break;
    v19 = 0LL;
    v11 = *((_QWORD *)this + 8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    i = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v11 + 48LL))(v11, v9, &v19);
    if ( i >= 0 )
      i = (*(__int64 (__fastcall **)(__int64, struct SystemSettings::StorageSenseHandlers::CAppInfo *, unsigned __int8 *))(*(_QWORD *)v19 + 48LL))(
            v19,
            a2,
            a3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v12 = 5 * *v7;
    if ( v12 > 0x1E1 )
      v13 = 0LL;
    else
      v13 = 479LL - v12;
    v15 = i;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x2Bu,
      &WPP_c7ce2a2b755f3935fad9d06ac121ee87_Traceguids,
      &asc_1803CCB40[v13],
      this,
      v15);
  }
  --*v7;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v17);
  return (unsigned int)i;
}
