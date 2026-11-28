/*
 * XREFs of ?GetHighContrastList@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x1800602AC
 * Callers:
 *     ?_PopulateHCThemeList@CHighContrast@DataModel@SystemSettings@@AEAAJ_N@Z @ 0x18006483C (-_PopulateHCThemeList@CHighContrast@DataModel@SystemSettings@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180050ED4 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18005D0F0 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x1800600D0 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x180061920 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?RemoveAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x180062CB0 (-RemoveAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@@Z @ 0x1800646D8 (-_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x180064B7C (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     WPP_SF_dSS @ 0x180064C0C (WPP_SF_dSS.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1800EDBA0 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801C2F64 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrastHelper::GetHighContrastList(__int64 a1, __int64 a2)
{
  __int64 v2; // r12
  int SureHCThemesLoaded; // edi
  unsigned __int64 v4; // rsi
  _QWORD *v5; // r15
  unsigned __int64 v6; // r13
  unsigned __int64 v7; // r14
  __int64 v8; // rbx
  int v9; // eax
  __int64 *v10; // rax
  unsigned __int64 i; // r14
  __int64 v12; // rbx
  __int64 v13; // r9
  unsigned __int64 v14; // r12
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // r13
  __int64 v17; // rbx
  const WCHAR *StringRawBuffer; // rax
  unsigned __int64 v19; // rbx
  unsigned __int64 v20; // rbx
  unsigned __int64 v21; // r14
  __int64 v23; // [rsp+30h] [rbp-38h]
  RTL_SRWLOCK *v24; // [rsp+38h] [rbp-30h] BYREF
  _QWORD *v25; // [rsp+40h] [rbp-28h] BYREF
  __int64 v26; // [rsp+48h] [rbp-20h]
  __int64 v27; // [rsp+50h] [rbp-18h]
  __int64 v28; // [rsp+58h] [rbp-10h]
  __int64 v29; // [rsp+B0h] [rbp+48h] BYREF
  __int64 v30; // [rsp+B8h] [rbp+50h]
  HSTRING string; // [rsp+C0h] [rbp+58h] BYREF
  __int64 v32; // [rsp+C8h] [rbp+60h] BYREF

  v30 = a2;
  v29 = a1;
  v2 = a2;
  SureHCThemesLoaded = SystemSettings::DataModel::CHighContrastHelper::_MakeSureHCThemesLoaded(
                         (SystemSettings::DataModel::CHighContrastHelper *)&qword_18044C520,
                         (enum SystemSettings::DataModel::ELoadStatus *)&v29);
  if ( SureHCThemesLoaded >= 0 && (_DWORD)v29 == 2 )
  {
    v4 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    v5 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    Microsoft::WRL::Wrappers::SRWLock::LockShared(&stru_18044C640, &v24);
    v6 = qword_18044C600;
    v7 = 0LL;
    do
    {
      if ( v7 >= v6 )
        break;
      v8 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)&xmmword_18044C5F0 + 1) + 8 * v7) + 8LL);
      v29 = v8;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v29);
      SureHCThemesLoaded = 0;
      if ( v4 == v28 )
      {
        v9 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
               &v25,
               v4 + 1);
        v4 = v26;
        SureHCThemesLoaded = v9;
        v5 = v25;
        if ( v9 < 0 )
          continue;
      }
      v26 = ++v4;
      v10 = &v5[v4 - 1];
      if ( v10 )
        *v10 = v8;
      if ( SureHCThemesLoaded >= 0 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_dSS(*((_QWORD *)WPP_GLOBAL_Control + 2), *(_QWORD *)(v8 + 248), *(_QWORD *)(v8 + 256));
        v29 = 0LL;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
      ++v7;
    }
    while ( SureHCThemesLoaded >= 0 );
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v24);
    for ( i = 0LL; i < v4; ++i )
    {
      v12 = v5[i];
      v23 = v12;
      if ( SureHCThemesLoaded >= 0 )
      {
        LODWORD(v29) = 0;
        SureHCThemesLoaded = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
                               v2,
                               &v29);
        v14 = i;
        v15 = (unsigned int)v29;
        v16 = (unsigned int)v29;
        if ( SureHCThemesLoaded < 0 )
        {
          v2 = v30;
        }
        else
        {
          while ( v14 < v15 )
          {
            v32 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
            SureHCThemesLoaded = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                                   v30,
                                   v14,
                                   &v32);
            if ( SureHCThemesLoaded >= 0 )
            {
              string = 0LL;
              v17 = v32;
              WindowsDeleteString(0LL);
              string = 0LL;
              SureHCThemesLoaded = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v17 + 48LL))(v17, &string);
              if ( SureHCThemesLoaded >= 0 )
              {
                StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                if ( CompareStringOrdinal(*(LPCWCH *)(v23 + 248), -1, StringRawBuffer, -1, 1) == 2 )
                {
                  v16 = v14;
                  WindowsDeleteString(string);
                  string = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
                  break;
                }
              }
              WindowsDeleteString(string);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
            ++v14;
            if ( SureHCThemesLoaded < 0 )
            {
              v2 = v30;
              goto LABEL_33;
            }
            v15 = (unsigned int)v29;
          }
          v2 = v30;
          if ( i < v16 )
          {
            v19 = v16 - i;
            do
            {
              Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::RemoveAtInternal(
                v2,
                (unsigned int)i,
                0LL);
              --v19;
            }
            while ( v19 );
          }
          if ( v16 == (unsigned int)v29 )
          {
            LOBYTE(v13) = 1;
            SureHCThemesLoaded = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                                   v2,
                                   0LL,
                                   v23,
                                   v13);
          }
LABEL_33:
          v12 = v23;
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    if ( SureHCThemesLoaded >= 0 )
    {
      LODWORD(v29) = 0;
      SureHCThemesLoaded = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
                             v2,
                             &v29);
      v20 = v4;
      if ( SureHCThemesLoaded >= 0 )
      {
        v21 = (unsigned int)v29;
        do
        {
          if ( v20 >= v21 )
            break;
          ++v20;
          SureHCThemesLoaded = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::RemoveAtInternal(
                                 v2,
                                 (unsigned int)v4,
                                 0LL);
        }
        while ( SureHCThemesLoaded >= 0 );
      }
    }
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v24);
    if ( v5 )
      CoTaskMemFree(v5);
  }
  return (unsigned int)SureHCThemesLoaded;
}
