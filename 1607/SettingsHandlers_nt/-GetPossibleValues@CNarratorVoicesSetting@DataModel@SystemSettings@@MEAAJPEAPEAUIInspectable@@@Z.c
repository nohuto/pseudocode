/*
 * XREFs of ?GetPossibleValues@CNarratorVoicesSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180069A10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180050ED4 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$CopyTo@UIInspectable@@@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@@Z @ 0x180054428 (--$CopyTo@UIInspectable@@@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@UPropertyValueUInt.c)
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z @ 0x180054F5C (--0-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collection.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180056CA8 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x180059C00 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x180064B7C (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?_DoInitialization@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x18006A838 (-_DoInitialization@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18022D080 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::GetPossibleValues(
        SystemSettings::DataModel::CNarratorVoicesSetting *this,
        struct IInspectable **a2)
{
  int *Value; // rax
  unsigned __int64 v5; // r14
  int *p_TlsValue; // rbx
  unsigned int v7; // ecx
  void *v8; // rax
  __int64 v9; // rax
  __int64 v10; // r12
  int v11; // edi
  unsigned __int64 v12; // r13
  const WCHAR **v13; // rcx
  const WCHAR *v14; // rax
  const WCHAR *v15; // rcx
  unsigned int v16; // edx
  __int64 v17; // rsi
  int v19; // [rsp+28h] [rbp-28h]
  struct IInspectable *v20; // [rsp+30h] [rbp-20h] BYREF
  int TlsValue; // [rsp+38h] [rbp-18h] BYREF
  RTL_SRWLOCK *v22[2]; // [rsp+40h] [rbp-10h] BYREF
  DWORD v24; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v25; // [rsp+A8h] [rbp+58h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v24 = -1;
  v5 = 0LL;
  p_TlsValue = Value;
  if ( !Value )
  {
    v24 = __g_tracingTlsSlot;
    p_TlsValue = &TlsValue;
    TlsValue = 0;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *p_TlsValue;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        &WPP_8271dd7f93343d0b7538f3035bedbb91_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        &WPP_8271dd7f93343d0b7538f3035bedbb91_Traceguids,
        &asc_180388830[479LL - v7],
        this);
  }
  *a2 = 0LL;
  SystemSettings::DataModel::CNarratorVoicesSetting::_DoInitialization(this);
  v25 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v25);
  v25 = 0LL;
  v8 = operator new(0xA0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8
    && (v9 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>((__int64)v8),
        (v10 = v9) != 0) )
  {
    v25 = v9;
    v11 = 0;
    Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK *)this + 36, v22);
    v12 = *((_QWORD *)this + 33);
    do
    {
      if ( v5 >= v12 )
        break;
      v20 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      v13 = *(const WCHAR ***)(*((_QWORD *)this + 32) + 8 * v5);
      v14 = v13[3];
      if ( v14 && *v14 )
        v15 = v13[3];
      else
        v15 = *v13;
      v11 = SystemSettings::DataModel::PropValueHelper::CreateString(v15, &v20);
      if ( v11 >= 0 )
        v11 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
                v10,
                0,
                (__int64)v20,
                1);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      ++v5;
    }
    while ( v11 >= 0 );
    if ( v11 >= 0 )
      v11 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::CopyTo<IInspectable>(
              (__int64)&v25,
              a2);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(v22);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(v22);
  }
  else
  {
    v11 = -2147024882;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v16 = 5 * *p_TlsValue;
    if ( v16 > 0x1E1 )
      v17 = 0LL;
    else
      v17 = 479LL - v16;
    v19 = v11;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x11u,
      &WPP_8271dd7f93343d0b7538f3035bedbb91_Traceguids,
      &asc_180388830[v17],
      this,
      v19);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v25);
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v24);
  return (unsigned int)v11;
}
