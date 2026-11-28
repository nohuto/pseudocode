/*
 * XREFs of ??$MakeAndInitialize@VCInputDialExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x1800C919C
 * Callers:
 *     InputDialExperienceManager_CreateInstance @ 0x1800C9150 (InputDialExperienceManager_CreateInstance.c)
 * Callees:
 *     ?AddRef@CPlayToTarget@@UEAAKXZ @ 0x180044EC0 (-AddRef@CPlayToTarget@@UEAAKXZ.c)
 *     ?RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18004DB84 (-RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ??0CInputDialExperienceManager@@QEAA@XZ @ 0x18004DF54 (--0CInputDialExperienceManager@@QEAA@XZ.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?InternalRelease@?$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C927C (-InternalRelease@-$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@UIInputDialExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@UIInputDialDeviceCallback@InputDial@@U?$InterfaceList@UIInputHostLayoutChanges@@U?$InterfaceList@UIImmersiveSessionIdleNotification@@U?$InterfaceList@UIImmersiveShellHookNotification@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18018406C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceL_ea_18018406C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CInputDialExperienceManager,IInspectable,IServiceProvider * &>(
        IInspectable **ppvObject,
        IDCompositionDevice **arg1)
{
  CInputDialExperienceManager *v4; // rax
  CInputDialExperienceManager *v5; // rax
  CReadOnlyRandomAccessStream *v6; // rdi
  int CanCastTo; // ebx
  const _GUID *v8; // rcx
  const _GUID *v9; // rdx
  bool *v10; // r9
  __int64 (__fastcall *AddRef)(CReadOnlyRandomAccessStream *); // rax
  Microsoft::WRL::ComPtr<CInputDialExperienceManager> object; // [rsp+60h] [rbp+18h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CInputDialExperienceManager> allocator; // [rsp+68h] [rbp+20h]

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v4 = (CInputDialExperienceManager *)operator new(0x248uLL, &std::nothrow);
  allocator.buffer_ = v4;
  if ( v4 )
  {
    CInputDialExperienceManager::CInputDialExperienceManager(v4);
    v6 = (CReadOnlyRandomAccessStream *)v5;
    object.ptr_ = v5;
    allocator.buffer_ = 0LL;
    CanCastTo = CInputDialExperienceManager::RuntimeClassInitialize(v5, *arg1);
    if ( CanCastTo >= 0 )
    {
      *ppvObject = 0LL;
      if ( InlineIsEqualGUID(&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &GUID_00000000_0000_0000_c000_000000000046)
        || InlineIsEqualGUID(v8, v8) )
      {
        *ppvObject = v6;
        AddRef = (__int64 (__fastcall *)(CReadOnlyRandomAccessStream *))v6->AddRef;
        if ( AddRef == CPlayToTarget::AddRef )
          CPlayToTarget::AddRef(v6);
        else
          AddRef(v6);
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IInputDialExperienceManager,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<InputDial::IInputDialDeviceCallback,Microsoft::WRL::Details::InterfaceList<IInputHostLayoutChanges,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::Nil>>>>>>>>,0,0>::CanCastTo(
                      (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IInputDialExperienceManager,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<InputDial::IInputDialDeviceCallback,Microsoft::WRL::Details::InterfaceList<IInputHostLayoutChanges,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::Nil> > > > > > > >,0,0> *)v6,
                      v9,
                      (void **)ppvObject,
                      v10);
        if ( CanCastTo >= 0 )
          (*ppvObject)->AddRef(*ppvObject);
      }
    }
  }
  else
  {
    CanCastTo = -2147024882;
  }
  Microsoft::WRL::ComPtr<CInputDialExperienceManager>::InternalRelease(&object);
  return (unsigned int)CanCastTo;
}
