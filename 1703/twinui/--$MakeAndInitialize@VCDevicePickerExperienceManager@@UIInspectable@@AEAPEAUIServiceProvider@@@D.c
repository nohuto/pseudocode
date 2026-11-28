/*
 * XREFs of ??$MakeAndInitialize@VCDevicePickerExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x1802639F8
 * Callers:
 *     DevicePickerExperienceManager_CreateInstance @ 0x1802655C0 (DevicePickerExperienceManager_CreateInstance.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x1800D338C (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CDevicePickerExperienceManager@@QEAA@XZ @ 0x180263C38 (--0CDevicePickerExperienceManager@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@UIDevicePickerExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@UILightDismissNotification@@U?$InterfaceList@UIClosable@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802640AC (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceList@UIDeviceP.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDevicePickerExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UILightDismissNotification@@U?$InterfaceList@UIClosable@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180265000 (-Release@-$RuntimeClass@U-$InterfaceList@UIDevicePickerExperienceManager@Experience_ea_180265000.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDevicePickerExperienceManager,IInspectable,IServiceProvider * &>(
        IInspectable **ppvObject,
        IDCompositionDevice **arg1)
{
  CDevicePickerExperienceManager *v4; // rax
  Microsoft::WRL::ComPtr<IDCompositionDevice> *v5; // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IDevicePickerExperienceManager,Microsoft::WRL::Details::InterfaceList<ILightDismissNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0> *v6; // rbx
  const _GUID *v7; // rcx
  const _GUID *v8; // rdx
  bool *v9; // r9
  int CanCastTo; // edi

  *ppvObject = 0LL;
  v4 = (CDevicePickerExperienceManager *)operator new(0x168uLL, &std::nothrow);
  if ( v4 )
  {
    CDevicePickerExperienceManager::CDevicePickerExperienceManager(v4);
    v6 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IDevicePickerExperienceManager,Microsoft::WRL::Details::InterfaceList<ILightDismissNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0> *)v5;
    Microsoft::WRL::ComPtr<IServiceProvider>::operator=(v5 + 8, *arg1);
    *ppvObject = 0LL;
    if ( InlineIsEqualGUID(&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &GUID_00000000_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v7, v7) )
    {
      *ppvObject = v6;
      v6->AddRef(v6);
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IDevicePickerExperienceManager,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<ILightDismissNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil>>>>,0,0>::CanCastTo(
                    v6,
                    v8,
                    (void **)ppvObject,
                    v9);
      if ( CanCastTo >= 0 )
        (*ppvObject)->AddRef(*ppvObject);
    }
    if ( v6 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IDevicePickerExperienceManager,Microsoft::WRL::Details::InterfaceList<ILightDismissNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)CanCastTo;
}
