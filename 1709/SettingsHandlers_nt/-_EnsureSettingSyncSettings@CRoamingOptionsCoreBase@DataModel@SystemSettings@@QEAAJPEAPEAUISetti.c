/*
 * XREFs of ?_EnsureSettingSyncSettings@CRoamingOptionsCoreBase@DataModel@SystemSettings@@QEAAJPEAPEAUISettingSyncSettings@@@Z @ 0x180184938
 * Callers:
 *     ?IsSyncOnPaidNetworkAllowedByGroupPolicy@CRoamingOptionsCoreBase@DataModel@SystemSettings@@QEAA_NXZ @ 0x1801843F0 (-IsSyncOnPaidNetworkAllowedByGroupPolicy@CRoamingOptionsCoreBase@DataModel@SystemSettings@@QEAA_.c)
 *     ?_GetPolicySkipGroupPolicyCheck@CRoamingOptionsCoreBase@DataModel@SystemSettings@@AEAA?AW4SETTING_SYNC_POLICY_FLAGS@@XZ @ 0x1801849A4 (-_GetPolicySkipGroupPolicyCheck@CRoamingOptionsCoreBase@DataModel@SystemSettings@@AEAA-AW4SETTIN.c)
 *     ?_PersistSettings@CMeteredSettingSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x180184C44 (-_PersistSettings@CMeteredSettingSingleton@DataModel@SystemSettings@@QEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall SystemSettings::DataModel::CRoamingOptionsCoreBase::_EnsureSettingSyncSettings(
        SystemSettings::DataModel::CRoamingOptionsCoreBase *this,
        struct ISettingSyncSettings **a2)
{
  LPVOID *ppv; // rbx
  HRESULT result; // eax

  *a2 = 0LL;
  ppv = (LPVOID *)((char *)this + 16);
  if ( *((_QWORD *)this + 2) )
    return (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct ISettingSyncSettings **))*ppv)(
             *ppv,
             &GUID_1950b812_a405_496d_aa3c_324417c11c7b,
             a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
  result = CoCreateInstance(&CLSID_SettingSyncSettings, 0LL, 1u, &GUID_1950b812_a405_496d_aa3c_324417c11c7b, ppv);
  if ( result >= 0 )
    return (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct ISettingSyncSettings **))*ppv)(
             *ppv,
             &GUID_1950b812_a405_496d_aa3c_324417c11c7b,
             a2);
  return result;
}
