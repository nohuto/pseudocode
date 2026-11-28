/*
 * XREFs of ??$MakeAndInitialize@VDesktopContactCardExperience@@UIInspectable@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z @ 0x18022FD10
 * Callers:
 *     ?ActivateInstance@?$SimpleActivationFactory@VDesktopContactCardExperience@@$0A@@WRL@Microsoft@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18022FFF0 (-ActivateInstance@-$SimpleActivationFactory@VDesktopContactCardExperience@@$0A@@WRL@Microsoft@@U.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIRadialControllerMenuItemInvokedArgs@Shell@Internal@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800145F0 (-Release@-$RuntimeClass@U-$InterfaceList@UIRadialControllerMenuItemInvokedArgs@Shell@Internal@Wi.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801D84A8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceL_ea_1801D84A8.c)
 *     ??0DesktopContactCardExperience@@QEAA@XZ @ 0x18022FED4 (--0DesktopContactCardExperience@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DesktopContactCardExperience,IInspectable>(
        IInspectable **ppvObject)
{
  DesktopContactCardExperience *v2; // rax
  __int64 v3; // rax
  __int64 v4; // rbx
  const _GUID *v5; // rcx
  const _GUID *v6; // r9
  const _GUID *v7; // rcx
  _GUID *v8; // r9
  int CanCastTo; // edi

  *ppvObject = 0LL;
  v2 = (DesktopContactCardExperience *)operator new(0x38uLL, &std::nothrow);
  if ( !v2 )
    return (unsigned int)-2147024882;
  DesktopContactCardExperience::DesktopContactCardExperience(v2);
  *ppvObject = 0LL;
  v4 = v3;
  if ( InlineIsEqualGUID(&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v5, v6) )
  {
    *ppvObject = (IInspectable *)v4;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v7, &GUID_1b49844a_6401_4dc0_a5c0_44dca16f9210) )
    {
      *ppvObject = (IInspectable *)v4;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
                    (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,1,0> *)(v4 + 8),
                    v8,
                    (void **)ppvObject,
                    (bool *)v8);
      if ( CanCastTo < 0 )
        goto LABEL_9;
    }
    (*ppvObject)->AddRef(*ppvObject);
  }
LABEL_9:
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::IRadialControllerMenuItemInvokedArgs,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::Provider::IPickerClosingOperation,Microsoft::WRL::Details::InterfaceList<CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0> *)v4);
  return (unsigned int)CanCastTo;
}
