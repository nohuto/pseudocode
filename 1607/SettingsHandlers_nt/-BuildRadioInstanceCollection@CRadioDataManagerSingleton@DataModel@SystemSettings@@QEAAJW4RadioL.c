/*
 * XREFs of ?BuildRadioInstanceCollection@CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAAJW4RadioListDeviceType@23@PEAPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x1801D1568
 * Callers:
 *     ?Initialize@CBluetoothRadioInstanceList@DataModel@SystemSettings@@MEAAJXZ @ 0x1801D2D00 (-Initialize@CBluetoothRadioInstanceList@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?Initialize@CRadioInstanceList@DataModel@SystemSettings@@MEAAJXZ @ 0x1801D3050 (-Initialize@CRadioInstanceList@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18004EA0C (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ??0?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@1234@Upermission@01234@@Z @ 0x18005E128 (--0-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISettingI.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x180061920 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ??$As@UISettingItem@DataModel@SystemSettings@@@?$ComPtr@VCSlideshowFolder@Personalization@SystemSettings@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801D01A8 (--$As@UISettingItem@DataModel@SystemSettings@@@-$ComPtr@VCSlideshowFolder@Personalization@System.c)
 *     ??$Make@VCRadioInstance@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRadioInstance@DataModel@SystemSettings@@@12@XZ @ 0x1801D03BC (--$Make@VCRadioInstance@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCRadioI.c)
 *     ?Initialize@CRadioInstance@DataModel@SystemSettings@@QEAAJPEAUIUIRadioInstance@@@Z @ 0x1801D2D90 (-Initialize@CRadioInstance@DataModel@SystemSettings@@QEAAJPEAUIUIRadioInstance@@@Z.c)
 *     ?IsInstanceApplicable@CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAA_NPEAUIUIRadioInstance@@W4RadioListDeviceType@23@@Z @ 0x1801D3124 (-IsInstanceApplicable@CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAA_NPEAUIUIRadioIns.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18022D080 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::BuildRadioInstanceCollection(
        __int64 a1,
        unsigned int a2,
        __int64 *a3)
{
  int *Value; // rdi
  unsigned int v6; // r14d
  unsigned int v7; // ecx
  int InitResult; // ebx
  __int64 v9; // rbx
  void *v10; // rax
  __int64 v11; // rax
  __int64 v12; // r15
  __int64 v13; // rbx
  __int64 v14; // rcx
  SystemSettings::DataModel::CRadioInstance *v15; // rcx
  unsigned int v16; // edx
  __int64 v17; // rsi
  __int64 v19; // [rsp+30h] [rbp-40h] BYREF
  __int64 v20; // [rsp+38h] [rbp-38h] BYREF
  SystemSettings::DataModel::CRadioInstance *v21; // [rsp+40h] [rbp-30h] BYREF
  __int64 v22; // [rsp+48h] [rbp-28h] BYREF
  int TlsValue; // [rsp+50h] [rbp-20h] BYREF
  __int64 v24; // [rsp+58h] [rbp-18h]
  int *v25; // [rsp+60h] [rbp-10h]
  __int64 v26; // [rsp+B0h] [rbp+40h] BYREF
  DWORD v27; // [rsp+C0h] [rbp+50h] BYREF
  struct IUIRadioInstance *v28; // [rsp+C8h] [rbp+58h] BYREF

  v26 = a1;
  v24 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v27 = -1;
  v6 = 0;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v27 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v25 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x32u,
        &WPP_ed513345307e37785b3ebfc28d4f935e_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        &SystemSettings::DataModel::g_RadioDataManagerSingleton);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x32u,
        &WPP_ed513345307e37785b3ebfc28d4f935e_Traceguids,
        &asc_1803B4300[479LL - v7],
        &SystemSettings::DataModel::g_RadioDataManagerSingleton);
  }
  *a3 = 0LL;
  InitResult = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_RadioDataManagerSingleton);
  if ( InitResult >= 0 )
  {
    v20 = 0LL;
    v9 = qword_1804510E8;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    InitResult = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 32LL))(v9, &v20);
    if ( InitResult >= 0 )
    {
      v19 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v19);
      v19 = 0LL;
      v10 = operator new(0xA0uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v10
        && (v11 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>((__int64)v10),
            (v12 = v11) != 0) )
      {
        v19 = v11;
        InitResult = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v20 + 24LL))(v20, &v26);
        if ( InitResult >= 0 )
        {
          do
          {
            if ( v6 >= (unsigned int)v26 )
              break;
            v28 = 0LL;
            v13 = v20;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
            InitResult = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IUIRadioInstance **))(*(_QWORD *)v13 + 32LL))(
                           v13,
                           v6,
                           &v28);
            if ( InitResult >= 0
              && (unsigned __int8)SystemSettings::DataModel::CRadioDataManagerSingleton::IsInstanceApplicable(
                                    v14,
                                    v28,
                                    a2) )
            {
              Microsoft::WRL::Details::Make<SystemSettings::DataModel::CRadioInstance>((__int64 *)&v21);
              if ( v21 )
              {
                InitResult = SystemSettings::DataModel::CRadioInstance::Initialize(v21, v28);
                if ( InitResult >= 0 )
                {
                  v22 = 0LL;
                  InitResult = Microsoft::WRL::ComPtr<SystemSettings::Personalization::CSlideshowFolder>::As<SystemSettings::DataModel::ISettingItem>(
                                 &v21,
                                 &v22);
                  if ( InitResult >= 0 )
                    InitResult = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                                   v12,
                                   0,
                                   v22,
                                   1);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
                }
              }
              else
              {
                InitResult = -2147024882;
              }
              v15 = v21;
              if ( v21 )
              {
                v21 = 0LL;
                (*(void (__fastcall **)(SystemSettings::DataModel::CRadioInstance *))(*(_QWORD *)v15 + 16LL))(v15);
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
            ++v6;
          }
          while ( InitResult >= 0 );
          if ( InitResult >= 0 )
          {
            v19 = 0LL;
            *a3 = v12;
          }
        }
      }
      else
      {
        InitResult = -2147024882;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v19);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v16 = 5 * *Value;
    if ( v16 > 0x1E1 )
      v17 = 0LL;
    else
      v17 = 479LL - v16;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x33u,
      &WPP_ed513345307e37785b3ebfc28d4f935e_Traceguids,
      &asc_1803B4300[v17],
      &SystemSettings::DataModel::g_RadioDataManagerSingleton,
      InitResult,
      v19);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v27);
  return (unsigned int)InitResult;
}
