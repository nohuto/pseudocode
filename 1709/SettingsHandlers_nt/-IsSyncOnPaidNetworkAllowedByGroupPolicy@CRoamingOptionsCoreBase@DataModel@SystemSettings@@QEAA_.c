/*
 * XREFs of ?IsSyncOnPaidNetworkAllowedByGroupPolicy@CRoamingOptionsCoreBase@DataModel@SystemSettings@@QEAA_NXZ @ 0x1801843F0
 * Callers:
 *     ?_Initialize@CMeteredSettingSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x180184A1C (-_Initialize@CMeteredSettingSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_InitializeSetting@CMeteredSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180184B30 (-_InitializeSetting@CMeteredSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureSettingSyncSettings@CRoamingOptionsCoreBase@DataModel@SystemSettings@@QEAAJPEAPEAUISettingSyncSettings@@@Z @ 0x180184938 (-_EnsureSettingSyncSettings@CRoamingOptionsCoreBase@DataModel@SystemSettings@@QEAAJPEAPEAUISetti.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall SystemSettings::DataModel::CRoamingOptionsCoreBase::IsSyncOnPaidNetworkAllowedByGroupPolicy(
        SystemSettings::DataModel::CRoamingOptionsCoreBase *this)
{
  int v2; // eax
  bool v3; // bl
  struct ISettingSyncSettings *v5; // [rsp+48h] [rbp+10h] BYREF

  v5 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  v2 = SystemSettings::DataModel::CRoamingOptionsCoreBase::_EnsureSettingSyncSettings(this, &v5);
  if ( v2 >= 0 )
    v2 = (*(__int64 (__fastcall **)(struct ISettingSyncSettings *))(*(_QWORD *)v5 + 72LL))(v5);
  v3 = v2 == 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  return v3;
}
