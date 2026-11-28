/*
 * XREFs of ?OnSingletonInit@CAppListHelper@StorageSenseHandlers@SystemSettings@@MEAAJXZ @ 0x1802C4930
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ??0CAppPackageList@StorageSenseHandlers@SystemSettings@@QEAA@XZ @ 0x1802BD73C (--0CAppPackageList@StorageSenseHandlers@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppListHelper::OnSingletonInit(
        SystemSettings::StorageSenseHandlers::CAppListHelper *this)
{
  int *Value; // rax
  int *p_TlsValue; // rbx
  unsigned int v4; // ecx
  SystemSettings::StorageSenseHandlers::CAppPackageList *v5; // rsi
  SystemSettings::StorageSenseHandlers::CAppPackageList *v6; // rax
  __int64 v7; // rcx
  unsigned int v8; // esi
  unsigned int v9; // ecx
  __int64 v10; // rdi
  unsigned int v12; // [rsp+28h] [rbp-30h]
  DWORD v13; // [rsp+60h] [rbp+8h] BYREF
  int TlsValue; // [rsp+68h] [rbp+10h] BYREF
  __int64 v15; // [rsp+70h] [rbp+18h] BYREF
  __int64 v16; // [rsp+78h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v13 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v13 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *p_TlsValue;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x50u,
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
        0x50u,
        &WPP_c7ce2a2b755f3935fad9d06ac121ee87_Traceguids,
        &asc_1803CCB40[479LL - v4],
        this);
  }
  v5 = 0LL;
  *((_BYTE *)this + 272) = 0;
  v6 = (SystemSettings::StorageSenseHandlers::CAppPackageList *)operator new(
                                                                  0x58uLL,
                                                                  (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    v5 = SystemSettings::StorageSenseHandlers::CAppPackageList::CAppPackageList(v6);
  v7 = *((_QWORD *)this + 25);
  v16 = 0LL;
  v15 = v7;
  *((_QWORD *)this + 25) = v5;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  v8 = *((_QWORD *)this + 25) == 0LL ? 0x8007000E : 0;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *p_TlsValue;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    v12 = *((_QWORD *)this + 25) == 0LL ? 0x8007000E : 0;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x51u,
      &WPP_c7ce2a2b755f3935fad9d06ac121ee87_Traceguids,
      &asc_1803CCB40[v10],
      this,
      v12);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
  return v8;
}
