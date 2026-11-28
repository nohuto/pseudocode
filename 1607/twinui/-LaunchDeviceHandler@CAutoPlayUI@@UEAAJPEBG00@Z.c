/*
 * XREFs of ?LaunchDeviceHandler@CAutoPlayUI@@UEAAJPEBG00@Z @ 0x1802E0790
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ??$Make@VCImmersiveWindowFactory@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveWindowFactory@@@12@XZ @ 0x1800DB908 (--$Make@VCImmersiveWindowFactory@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCImmersiveWindowFactory.c)
 *     ?Release@CImmersiveWindowFactory@@UEAAKXZ @ 0x1800DDF00 (-Release@CImmersiveWindowFactory@@UEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180153598 (-InternalRelease@-$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microso.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180156C34 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$?0$0P@@StringReference@Internal@Windows@@QEAA@AEAY0P@$$CBG@Z @ 0x180156E20 (--$-0$0P@@StringReference@Internal@Windows@@QEAA@AEAY0P@$$CBG@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$_MakeAndInitializeOnSTAThread@VCDeviceActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_6cd03a4eb9961d28017810cfb7eea7aa_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@AEBV_lambda_6cd03a4eb9961d28017810cfb7eea7aa_@@@Z @ 0x1802DF8F0 (--$_MakeAndInitializeOnSTAThread@VCDeviceActivatedEventArgs@@UIActivatedEventArgs@Activation@App.c)
 */

__int64 __fastcall CAutoPlayUI::LaunchDeviceHandler(
        CAutoPlayUI *this,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  CImmersiveWindowFactory *v5; // rbx
  int Instance; // edi
  int v7; // edx
  APTTYPE v8; // ecx
  LPVOID v9; // rsi
  CImmersiveWindowFactory *v10; // rdi
  HSTRING *v11; // rax
  volatile int *v12; // rdx
  __int64 (__fastcall *v13)(CImmersiveWindowFactory *, volatile int *); // rax
  CImmersiveWindowFactory *v15; // [rsp+48h] [rbp-29h] BYREF
  LPVOID ppv[2]; // [rsp+50h] [rbp-21h] BYREF
  _BYTE v17[8]; // [rsp+60h] [rbp-11h] BYREF
  _QWORD v18[4]; // [rsp+68h] [rbp-9h] BYREF
  HSTRING string; // [rsp+88h] [rbp+17h] BYREF
  const unsigned __int16 *v20; // [rsp+E8h] [rbp+77h] BYREF
  const unsigned __int16 *v21; // [rsp+F0h] [rbp+7Fh] BYREF

  v21 = a4;
  v20 = a3;
  Microsoft::WRL::Details::Make<CImmersiveWindowFactory>((__int64 *)&v15);
  v5 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease(&v15);
    ppv[0] = &v20;
    ppv[1] = &v21;
    Instance = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CDeviceActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,_lambda_6cd03a4eb9961d28017810cfb7eea7aa_>(
                 v8,
                 v7,
                 (void **)&v15,
                 (__int64)ppv);
    if ( Instance >= 0 )
    {
      Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v18, a2);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ImmersiveAutoPlay_DeviceAutoPlay_Start);
      ppv[0] = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
      Instance = CoCreateInstance(
                   &CLSID_ApplicationActivationManager,
                   0LL,
                   1u,
                   &GUID_998d66a2_4a54_496c_9e18_268890860004,
                   ppv);
      if ( Instance >= 0 )
      {
        v9 = ppv[0];
        v10 = v15;
        v11 = Windows::Internal::StringReference::StringReference(&string, L"Windows.Device");
        Instance = (*(__int64 (__fastcall **)(LPVOID, _QWORD, CImmersiveWindowFactory *, HSTRING, CImmersiveWindowFactory *, _DWORD, _BYTE *))(*(_QWORD *)v9 + 40LL))(
                     v9,
                     v18[0],
                     v5,
                     *v11,
                     v10,
                     0,
                     v17);
      }
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ImmersiveAutoPlay_DeviceAutoPlay_Stop);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
    }
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease(&v15);
    v13 = *(__int64 (__fastcall **)(CImmersiveWindowFactory *, volatile int *))(*(_QWORD *)v5 + 16LL);
    if ( v13 == CImmersiveWindowFactory::Release )
      CImmersiveWindowFactory::Release(v5, v12);
    else
      ((void (__fastcall *)(CImmersiveWindowFactory *))v13)(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)Instance;
}
