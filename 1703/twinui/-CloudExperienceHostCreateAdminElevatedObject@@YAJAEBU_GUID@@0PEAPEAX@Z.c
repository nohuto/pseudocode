/*
 * XREFs of ?CloudExperienceHostCreateAdminElevatedObject@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x18036A5BC
 * Callers:
 *     ?s_LaunchCommandPrompt@OOBEExperienceManager@@CAJXZ @ 0x18036BA24 (-s_LaunchCommandPrompt@OOBEExperienceManager@@CAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CloudExperienceHostCreateAdminElevatedObject(const _GUID *ppv, const _GUID *clsid, void **riid)
{
  int Instance; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IElevationBrokerManager> adminElevationBrokerManager; // [rsp+58h] [rbp+10h] BYREF

  adminElevationBrokerManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&adminElevationBrokerManager);
  Instance = CoCreateInstance(
               &GUID_fe0bfe76_18b7_4ea4_a9ca_7277eef48747,
               0LL,
               1u,
               &GUID_10316cc3_d36e_46cd_8344_d85f12419862,
               (LPVOID *)&adminElevationBrokerManager.ptr_);
  v5 = Instance;
  if ( Instance >= 0 )
  {
    Instance = adminElevationBrokerManager.ptr_->CreateElevatedObject(
                 adminElevationBrokerManager.ptr_,
                 &GUID_2b2cad40_19c1_4794_b32d_397e41d5e8a7,
                 &GUID_e897c734_8193_4146_8291_0591117b6046,
                 riid);
    v5 = Instance;
    if ( Instance >= 0 )
    {
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 24;
  }
  else
  {
    v6 = 23;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v6,
    "internal\\onecoreuapshell\\inc\\cloudexperiencehostcreatebrokeredobjecthelpers.h",
    Instance);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&adminElevationBrokerManager);
  return v5;
}
