/*
 * XREFs of ?CreatePushNotificationsHelpers@@YAJPEAPEAUIWpnSettingsEndpoint@@PEAPEAUIWpnRegistrationEndpoint@@@Z @ 0x18059262C
 * Callers:
 *     ?_UpdateWPNPlatform@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_N@Z @ 0x1805954B8 (-_UpdateWPNPlatform@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     CoCreateInstance_0 @ 0x1801CE202 (CoCreateInstance_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreatePushNotificationsHelpers(
        struct IWpnSettingsEndpoint **a1,
        struct IWpnRegistrationEndpoint **a2)
{
  HRESULT v4; // ebx
  __int64 v5; // rbx
  struct IWpnSettingsEndpoint *v6; // rax
  __int64 v7; // rcx
  LPVOID ppv; // [rsp+50h] [rbp+20h] BYREF
  __int64 v10; // [rsp+58h] [rbp+28h] BYREF

  *a1 = 0LL;
  *a2 = 0LL;
  v10 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  v4 = CoCreateInstance_0(
         &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
         0LL,
         4u,
         &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
         &ppv);
  if ( v4 >= 0 )
    v4 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           &IID_IWpnPlatform,
           &GUID_df8e9480_ca73_448e_b8f0_da000f581428,
           &v10);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  if ( v4 >= 0 )
  {
    ppv = 0LL;
    v5 = v10;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v4 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v5 + 48LL))(v5, &ppv);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, struct IWpnRegistrationEndpoint **))(*(_QWORD *)v10 + 40LL))(v10, a2);
      if ( v4 >= 0 )
      {
        v6 = (struct IWpnSettingsEndpoint *)ppv;
        ppv = 0LL;
        *a1 = v6;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  v7 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v4;
}
