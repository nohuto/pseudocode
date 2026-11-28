/*
 * XREFs of ?GetSettingsCollection@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x1800D7EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004C980 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x180061848 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?CreateInstance@CLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@SAJPEAVCTextServicesData@@PEAUSpellCheckerOptionItem@@PEAPEAV123@@Z @ 0x1800D5998 (-CreateInstance@CLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@SAJPEAVCTextService.c)
 *     ??$GetMinimumPayloadStateForBestMatches@PEAW4PayloadType@@@CLanguageFeaturesOnDemandSingleton@@QEBA?AW4PayloadState@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAW4PayloadType@@1@Z @ 0x1801371CC (--$GetMinimumPayloadStateForBestMatches@PEAW4PayloadType@@@CLanguageFeaturesOnDemandSingleton@@Q.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting::GetSettingsCollection(
        SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting *this)
{
  RTL_SRWLOCK *v2; // rbx
  __int64 v3; // rcx
  int v4; // ebx
  unsigned __int64 v5; // r14
  unsigned __int64 v6; // rsi
  struct SpellCheckerOptionItem *v7; // rbx
  __int64 v9; // [rsp+60h] [rbp+30h] BYREF
  struct SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting *v10; // [rsp+68h] [rbp+38h] BYREF
  RTL_SRWLOCK *v11; // [rsp+70h] [rbp+40h] BYREF

  v2 = (RTL_SRWLOCK *)((char *)this + 224);
  AcquireSRWLockShared((PSRWLOCK)this + 28);
  v11 = v2;
  v4 = 0;
  v5 = *(_QWORD *)(*((_QWORD *)this + 29) + 104LL);
  if ( v5 )
  {
    LODWORD(v9) = 1;
    if ( (int)CLanguageFeaturesOnDemandSingleton::GetMinimumPayloadStateForBestMatches<enum PayloadType *>(
                v3,
                (char *)this + 248,
                &v9,
                (char *)&v9 + 4,
                -2LL) >= 5 )
    {
      v6 = 0LL;
      do
      {
        if ( v6 >= v5 )
          break;
        v7 = *(struct SpellCheckerOptionItem **)(*(_QWORD *)(*((_QWORD *)this + 29) + 96LL) + 8 * v6);
        v10 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
        v4 = SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting::CreateInstance(
               *((struct CTextServicesData **)this + 29),
               v7,
               &v10);
        if ( v4 >= 0 )
        {
          v9 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
          v4 = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting *, GUID *, __int64 *))v10)(
                 v10,
                 &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
                 &v9);
          if ( v4 >= 0 )
            v4 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                   *((_QWORD *)this + 27),
                   0,
                   v9,
                   1);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
        ++v6;
      }
      while ( v4 >= 0 );
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v11);
  return (unsigned int)v4;
}
