/*
 * XREFs of ?GetSettingsCollection@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x1800FA2F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180054EE0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x1800684A0 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x180076B8C (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?CreateInstance@CLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@SAJPEAVCTextServicesData@@PEAUSpellCheckerOptionItem@@PEAPEAV123@@Z @ 0x1800F7C14 (-CreateInstance@CLanguageSpellCheckerOptionSetting@DataModel@SystemSettings@@SAJPEAVCTextService.c)
 *     ??$GetMinimumPayloadStateForBestMatches@PEAW4PayloadType@@@CLanguageFeaturesOnDemandSingleton@@QEBA?AW4PayloadState@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAW4PayloadType@@1@Z @ 0x180118288 (--$GetMinimumPayloadStateForBestMatches@PEAW4PayloadType@@@CLanguageFeaturesOnDemandSingleton@@Q.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting::GetSettingsCollection(
        SystemSettings::DataModel::CLanguageSpellCheckerOptionsCollectionSetting *this)
{
  __int64 v2; // rcx
  int v3; // ebx
  unsigned __int64 v4; // r14
  unsigned __int64 v5; // rsi
  struct SpellCheckerOptionItem *v6; // rbx
  __int64 v8; // [rsp+60h] [rbp+30h] BYREF
  struct SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting *v9; // [rsp+68h] [rbp+38h] BYREF
  RTL_SRWLOCK *v10; // [rsp+70h] [rbp+40h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK *)this + 26, &v10);
  v3 = 0;
  v4 = *(_QWORD *)(*((_QWORD *)this + 27) + 104LL);
  if ( v4 )
  {
    LODWORD(v8) = 1;
    if ( (int)CLanguageFeaturesOnDemandSingleton::GetMinimumPayloadStateForBestMatches<enum PayloadType *>(
                v2,
                (char *)this + 232,
                &v8,
                (char *)&v8 + 4,
                -2LL) >= 5 )
    {
      v5 = 0LL;
      do
      {
        if ( v5 >= v4 )
          break;
        v6 = *(struct SpellCheckerOptionItem **)(*(_QWORD *)(*((_QWORD *)this + 27) + 96LL) + 8 * v5);
        v9 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
        v3 = SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting::CreateInstance(
               *((struct CTextServicesData **)this + 27),
               v6,
               &v9);
        if ( v3 >= 0 )
        {
          v8 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
          v3 = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::CLanguageSpellCheckerOptionSetting *, GUID *, __int64 *))v9)(
                 v9,
                 &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
                 &v8);
          if ( v3 >= 0 )
            v3 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                   *((_QWORD *)this + 25),
                   0,
                   v8,
                   1);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
        ++v5;
      }
      while ( v3 >= 0 );
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v10);
  return (unsigned int)v3;
}
