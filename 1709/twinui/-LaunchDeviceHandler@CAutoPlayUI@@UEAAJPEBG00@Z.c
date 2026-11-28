/*
 * XREFs of ?LaunchDeviceHandler@CAutoPlayUI@@UEAAJPEBG00@Z @ 0x1801B8D40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180027B24 (-InternalRelease@-$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microso.c)
 *     ??$Make@VCImmersiveWindowFactory@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveWindowFactory@@@12@XZ @ 0x180027C90 (--$Make@VCImmersiveWindowFactory@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCImmersiveWindowFact.c)
 *     ?Release@CImmersiveWindowFactory@@UEAAKXZ @ 0x180045F70 (-Release@CImmersiveWindowFactory@@UEAAKXZ.c)
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005E940 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$?0$0P@@StringReference@Internal@Windows@@QEAA@AEAY0P@$$CBG@Z @ 0x18005E998 (--$-0$0P@@StringReference@Internal@Windows@@QEAA@AEAY0P@$$CBG@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CDeviceActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_6cd03a4eb9961d28017810cfb7eea7aa___ @ 0x1801B8068 (Windows--Internal--ComTaskPool--_MakeAndInitializeOnSTAThread_CDeviceActivatedEventArgs_Windows-.c)
 */

__int64 __fastcall CAutoPlayUI::LaunchDeviceHandler(
        CAutoPlayUI *this,
        const wchar_t *pszExtensionID,
        const wchar_t *pszDeviceID,
        const wchar_t *pszVerb)
{
  CImmersiveWindowFactory *ptr; // rbx
  int Instance; // edi
  HRESULT v7; // edx
  _APTTYPE v8; // ecx
  const wchar_t **tParam1; // rsi
  IApplicationActivationManagerPriv *v10; // rdi
  _QWORD *v11; // rax
  __int64 (__fastcall *Release)(CImmersiveWindowFactory *); // rax
  Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv> spaamp; // [rsp+48h] [rbp-29h] BYREF
  Windows::Internal::ComTaskPool::MakeAndInitializeOnSharedSTAThread::__l2::<lambda_6cd03a4eb9961d28017810cfb7eea7aa> dwCallingContext; // [rsp+50h] [rbp-21h] BYREF
  Windows::Internal::StringReference strExtensionId; // [rsp+60h] [rbp-11h] BYREF
  Windows::Internal::StringReference v17; // [rsp+88h] [rbp+17h] BYREF
  const wchar_t *v18; // [rsp+E8h] [rbp+77h] BYREF
  const wchar_t *v19; // [rsp+F0h] [rbp+7Fh] BYREF

  v19 = pszVerb;
  v18 = pszDeviceID;
  Microsoft::WRL::Details::Make<CImmersiveWindowFactory,>((Microsoft::WRL::ComPtr<CAppLayoutItem> *)&spaamp);
  ptr = (CImmersiveWindowFactory *)spaamp.ptr_;
  if ( spaamp.ptr_ )
  {
    spaamp.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease((Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs> *)&spaamp);
    dwCallingContext.tParam1 = &v18;
    dwCallingContext.tParam2 = &v19;
    Instance = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CDeviceActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_6cd03a4eb9961d28017810cfb7eea7aa___(
                 v8,
                 v7,
                 (Windows::ApplicationModel::Activation::IActivatedEventArgs **)&spaamp,
                 &dwCallingContext);
    if ( Instance >= 0 )
    {
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)&strExtensionId._header,
        pszExtensionID);
      if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ImmersiveAutoPlay_DeviceAutoPlay_Start);
      dwCallingContext.tParam1 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dwCallingContext);
      Instance = CoCreateInstance(
                   &CLSID_ApplicationActivationManager,
                   0LL,
                   1u,
                   &GUID_998d66a2_4a54_496c_9e18_268890860004,
                   (LPVOID *)&dwCallingContext.tParam1);
      if ( Instance >= 0 )
      {
        tParam1 = dwCallingContext.tParam1;
        v10 = spaamp.ptr_;
        Windows::Internal::StringReference::StringReference(&v17, (const wchar_t (*)[15])L"Windows.Device");
        Instance = (*((__int64 (__fastcall **)(const wchar_t **, void *, CImmersiveWindowFactory *, _QWORD, IApplicationActivationManagerPriv *, _DWORD, Windows::Internal::StringReference *))*tParam1
                    + 5))(
                     tParam1,
                     strExtensionId._header.Reserved.Reserved1,
                     ptr,
                     *v11,
                     v10,
                     0,
                     &strExtensionId);
      }
      if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ImmersiveAutoPlay_DeviceAutoPlay_Stop);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dwCallingContext);
    }
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease((Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs> *)&spaamp);
  }
  else
  {
    Instance = -2147024882;
  }
  if ( ptr )
  {
    Release = (__int64 (__fastcall *)(CImmersiveWindowFactory *))ptr->Release;
    if ( Release == CImmersiveWindowFactory::Release )
      CImmersiveWindowFactory::Release(ptr);
    else
      Release(ptr);
  }
  return (unsigned int)Instance;
}
