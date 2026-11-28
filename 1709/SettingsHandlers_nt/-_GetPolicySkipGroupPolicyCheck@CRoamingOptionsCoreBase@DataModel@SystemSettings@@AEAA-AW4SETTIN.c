/*
 * XREFs of ?_GetPolicySkipGroupPolicyCheck@CRoamingOptionsCoreBase@DataModel@SystemSettings@@AEAA?AW4SETTING_SYNC_POLICY_FLAGS@@XZ @ 0x1801849A4
 * Callers:
 *     ?_Initialize@CMeteredSettingSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x180184A1C (-_Initialize@CMeteredSettingSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_InitializeSetting@CMeteredSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180184B30 (-_InitializeSetting@CMeteredSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureSettingSyncSettings@CRoamingOptionsCoreBase@DataModel@SystemSettings@@QEAAJPEAPEAUISettingSyncSettings@@@Z @ 0x180184938 (-_EnsureSettingSyncSettings@CRoamingOptionsCoreBase@DataModel@SystemSettings@@QEAAJPEAPEAUISetti.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CRoamingOptionsCoreBase::_GetPolicySkipGroupPolicyCheck(
        SystemSettings::DataModel::CRoamingOptionsCoreBase *a1)
{
  unsigned int v2; // ebx
  int v4; // [rsp+48h] [rbp+10h] BYREF
  struct ISettingSyncSettings *v5; // [rsp+50h] [rbp+18h] BYREF

  v4 = 1;
  v5 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  if ( SystemSettings::DataModel::CRoamingOptionsCoreBase::_EnsureSettingSyncSettings(a1, &v5) >= 0 )
    (*(void (__fastcall **)(struct ISettingSyncSettings *, __int64, int *))(*(_QWORD *)v5 + 80LL))(v5, 1LL, &v4);
  v2 = v4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  return v2;
}
