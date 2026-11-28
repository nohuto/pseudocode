/*
 * XREFs of ?AddItemToProviderList@PCSystemShieldProviderCollection@DataModel@SystemSettings@@AEAAJPEBG0@Z @ 0x1801C3148
 * Callers:
 *     ?GetPillarStatusAndAddToList@PCSystemShieldProviderCollection@DataModel@SystemSettings@@AEAAJPEAUIDashboard@@KPEBG@Z @ 0x1801C3FF8 (-GetPillarStatusAndAddToList@PCSystemShieldProviderCollection@DataModel@SystemSettings@@AEAAJPEA.c)
 *     ?PopulateShieldProviderList@PCSystemShieldProviderCollection@DataModel@SystemSettings@@AEAAJXZ @ 0x1801C46DC (-PopulateShieldProviderList@PCSystemShieldProviderCollection@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x1800684A0 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?CreateInstance@PCSystemShieldProviderItem@DataModel@SystemSettings@@SAJPEBG0PEAPEAV123@@Z @ 0x1801C38E8 (-CreateInstance@PCSystemShieldProviderItem@DataModel@SystemSettings@@SAJPEBG0PEAPEAV123@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::PCSystemShieldProviderCollection::AddItemToProviderList(
        SystemSettings::DataModel::PCSystemShieldProviderCollection *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int Instance; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  struct SystemSettings::DataModel::PCSystemShieldProviderItem *v10[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v12; // [rsp+58h] [rbp+20h] BYREF

  v10[1] = (struct SystemSettings::DataModel::PCSystemShieldProviderItem *)-2LL;
  v10[0] = 0LL;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v10);
  Instance = SystemSettings::DataModel::PCSystemShieldProviderItem::CreateInstance(a2, a3, v10);
  v7 = Instance;
  if ( Instance >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    Instance = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::PCSystemShieldProviderItem *, GUID *, __int64 *))v10[0])(
                 v10[0],
                 &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
                 &v12);
    v7 = Instance;
    if ( Instance >= 0 )
    {
      Instance = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                   *((_QWORD *)this + 25),
                   0,
                   v12,
                   1);
      v7 = Instance;
      if ( Instance >= 0 )
      {
        v7 = 0;
        goto LABEL_9;
      }
      v8 = 971LL;
    }
    else
    {
      v8 = 970LL;
    }
  }
  else
  {
    v8 = 969LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v8,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pcsystem\\pcsystemrenamehandler.cpp",
    (const char *)(unsigned int)Instance);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v10);
  return v7;
}
