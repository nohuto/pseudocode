/*
 * XREFs of ??$CopyTo@UIUnknown@@@?$ComPtr@VCShellExperienceDispatcher@@@WRL@Microsoft@@QEBAJPEAPEAUIUnknown@@@Z @ 0x1801A4DBC
 * Callers:
 *     ??$MakeAndInitialize@VCShellExperienceDispatcher@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180162FF8 (--$MakeAndInitialize@VCShellExperienceDispatcher@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUI.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009EB70 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@23456@@Foundation@Windows@@U?$InterfaceList@UIShellExperienceDispatcher@Experience@Shell@Internal@Windows@@U?$InterfaceList@UIShellExperienceDispatcherCustomization@Experience@Shell@Internal@Windows@@U?$InterfaceList@UIShellExperienceNotification@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800DEB10 (-AddRef@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@VC_ea_1800DEB10.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewEventArgs@23456@@Foundation@Windows@@U?$InterfaceList@UIShellExperienceDispatcher@Experience@Shell@Internal@Windows@@U?$InterfaceList@UIShellExperienceDispatcherCustomization@Experience@Shell@Internal@Windows@@U?$InterfaceList@UIShellExperienceNotification@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180116CFC (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceL_ea_180116CFC.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CShellExperienceDispatcher>::CopyTo<IUnknown>(__int64 a1, void **a2)
{
  const GUID *v3; // rcx
  __int64 v4; // r8
  __int64 (__fastcall *v5)(__int64); // rax
  int CanCastTo; // ebx
  const struct _GUID *v8; // r10
  __int64 v9; // rdx
  __int64 v10; // rcx
  _QWORD *v11; // r8

  *a2 = 0LL;
  if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v3, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *a2 = (void *)v4;
    v5 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL);
    if ( v5 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,Microsoft::WRL::Details::InterfaceList<IShellExperienceNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::AddRef )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,Microsoft::WRL::Details::InterfaceList<IShellExperienceNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::AddRef(v4);
    else
      v5(v4);
    return 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v4 + 8), v8, a2);
    if ( CanCastTo < 0 )
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgs *>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceDispatcher,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization,Microsoft::WRL::Details::InterfaceList<IShellExperienceNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::Nil>>>>>>>,1,0>::CanCastTo(
                    v10 + 24,
                    v9,
                    v11);
    if ( CanCastTo >= 0 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)*a2 + 8LL))(*a2);
  }
  return (unsigned int)CanCastTo;
}
