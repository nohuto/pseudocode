/*
 * XREFs of ?BuildRadioInstanceCollection@CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAAJW4RadioListDeviceType@23@PEAPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x1801A12E8
 * Callers:
 *     ?Initialize@CBluetoothRadioInstanceList@DataModel@SystemSettings@@MEAAJXZ @ 0x1801A2AA0 (-Initialize@CBluetoothRadioInstanceList@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?Initialize@CRadioInstanceList@DataModel@SystemSettings@@MEAAJXZ @ 0x1801A2DE0 (-Initialize@CRadioInstanceList@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?Initialize@CBluetoothQuickAction@DataModel@SystemSettings@@MEAAJXZ @ 0x1801A8200 (-Initialize@CBluetoothQuickAction@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ??0?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@1234@Upermission@01234@@Z @ 0x180028E60 (--0-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISettingI.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18002C6C0 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C934 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 *     ??$As@UISettingItem@DataModel@SystemSettings@@@?$ComPtr@VCSlideshowFolder@Personalization@SystemSettings@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800A8448 (--$As@UISettingItem@DataModel@SystemSettings@@@-$ComPtr@VCSlideshowFolder@Personalization@System.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18019D448 (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ??$Make@VCRadioInstance@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRadioInstance@DataModel@SystemSettings@@@12@XZ @ 0x1801A04EC (--$Make@VCRadioInstance@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCRadioI.c)
 *     ?Initialize@CRadioInstance@DataModel@SystemSettings@@QEAAJPEAUIUIRadioInstance@@@Z @ 0x1801A2B30 (-Initialize@CRadioInstance@DataModel@SystemSettings@@QEAAJPEAUIUIRadioInstance@@@Z.c)
 *     ?IsInstanceApplicable@CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAA_NPEAUIUIRadioInstance@@W4RadioListDeviceType@23@@Z @ 0x1801A2E98 (-IsInstanceApplicable@CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAA_NPEAUIUIRadioIns.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::BuildRadioInstanceCollection(
        __int64 a1,
        unsigned int a2,
        __int64 *a3)
{
  int *Value; // rsi
  unsigned int v5; // ecx
  int InitResult; // edi
  __int64 v7; // rdi
  void *v8; // rax
  __int64 v9; // rax
  __int64 v10; // r13
  unsigned int v11; // r12d
  unsigned int v12; // r15d
  __int64 v13; // rdi
  __int64 v14; // rcx
  SystemSettings::DataModel::CRadioInstance *v15; // r14
  unsigned int v16; // edx
  __int64 v17; // r15
  struct IUIRadioInstance *v19; // [rsp+30h] [rbp-48h] BYREF
  __int64 v20; // [rsp+38h] [rbp-40h] BYREF
  __int64 v21; // [rsp+40h] [rbp-38h] BYREF
  SystemSettings::DataModel::CRadioInstance *v22; // [rsp+48h] [rbp-30h] BYREF
  __int64 v23; // [rsp+50h] [rbp-28h] BYREF
  int TlsValue; // [rsp+58h] [rbp-20h] BYREF
  __int64 v25; // [rsp+60h] [rbp-18h]
  int *v26; // [rsp+68h] [rbp-10h]
  __int64 v27; // [rsp+C0h] [rbp+48h] BYREF
  unsigned int v28; // [rsp+C8h] [rbp+50h]
  __int64 *v29; // [rsp+D0h] [rbp+58h]
  DWORD v30; // [rsp+D8h] [rbp+60h] BYREF

  v29 = a3;
  v28 = a2;
  v27 = a1;
  v25 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v30 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v30 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v26 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x32u,
        &WPP_72d51a237b522dc05eb93151658e32c7_Traceguids,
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
        &WPP_72d51a237b522dc05eb93151658e32c7_Traceguids,
        &asc_180322FB0[479LL - v5],
        &SystemSettings::DataModel::g_RadioDataManagerSingleton);
  }
  *a3 = 0LL;
  InitResult = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)&SystemSettings::DataModel::g_RadioDataManagerSingleton);
  if ( InitResult >= 0 )
  {
    v21 = 0LL;
    v7 = qword_1803A5268;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    InitResult = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 32LL))(v7, &v21);
    if ( InitResult >= 0 )
    {
      v20 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v20);
      v20 = 0LL;
      v8 = operator new(0xA0uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v8
        && (v9 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>((__int64)v8),
            (v10 = v9) != 0) )
      {
        v20 = v9;
        InitResult = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v21 + 24LL))(v21, &v27);
        if ( InitResult >= 0 )
        {
          v11 = 0;
          v12 = v28;
          do
          {
            if ( v11 >= (unsigned int)v27 )
              break;
            v19 = 0LL;
            v13 = v21;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
            InitResult = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IUIRadioInstance **))(*(_QWORD *)v13 + 32LL))(
                           v13,
                           v11,
                           &v19);
            if ( InitResult >= 0
              && (unsigned __int8)SystemSettings::DataModel::CRadioDataManagerSingleton::IsInstanceApplicable(
                                    v14,
                                    v19,
                                    v12) )
            {
              Microsoft::WRL::Details::Make<SystemSettings::DataModel::CRadioInstance>((__int64 *)&v22);
              if ( v22 )
              {
                InitResult = SystemSettings::DataModel::CRadioInstance::Initialize(v22, v19);
                if ( InitResult >= 0 )
                {
                  v23 = 0LL;
                  InitResult = Microsoft::WRL::ComPtr<SystemSettings::Personalization::CSlideshowFolder>::As<SystemSettings::DataModel::ISettingItem>(
                                 &v22,
                                 &v23);
                  if ( InitResult >= 0 )
                    InitResult = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                                   v10,
                                   0,
                                   v23,
                                   1);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
                }
              }
              else
              {
                InitResult = -2147024882;
              }
              v15 = v22;
              if ( v22 )
              {
                v22 = 0LL;
                (*(void (__fastcall **)(SystemSettings::DataModel::CRadioInstance *))(*(_QWORD *)v15 + 16LL))(v15);
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
            ++v11;
          }
          while ( InitResult >= 0 );
          if ( InitResult >= 0 )
          {
            v20 = 0LL;
            *v29 = v10;
          }
        }
      }
      else
      {
        InitResult = -2147024882;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v20);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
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
      &WPP_72d51a237b522dc05eb93151658e32c7_Traceguids,
      &asc_180322FB0[v17],
      &SystemSettings::DataModel::g_RadioDataManagerSingleton,
      InitResult);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v30);
  return (unsigned int)InitResult;
}
