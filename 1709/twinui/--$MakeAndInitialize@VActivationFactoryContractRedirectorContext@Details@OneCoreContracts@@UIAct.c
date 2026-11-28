/*
 * XREFs of ??$MakeAndInitialize@VActivationFactoryContractRedirectorContext@Details@OneCoreContracts@@UIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@AEAUWindowId@WindowManagement@ApplicationModel@78@@Details@WRL@Microsoft@@YAJPEAPEAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@AEAUWindowId@WindowManagement@ApplicationModel@67@@Z @ 0x180210538
 * Callers:
 *     ?TryActivateContractExtensionInspectable@Details@OneCoreContracts@@YAJPEAUHSTRING__@@IPEAPEAUIInspectable@@@Z @ 0x180211B54 (-TryActivateContractExtensionInspectable@Details@OneCoreContracts@@YAJPEAUHSTRING__@@IPEAPEAUIIn.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0ActivationFactoryContractRedirectorContext@Details@OneCoreContracts@@QEAA@XZ @ 0x180210664 (--0ActivationFactoryContractRedirectorContext@Details@OneCoreContracts@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<OneCoreContracts::Details::ActivationFactoryContractRedirectorContext,Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext,Windows::Internal::ApplicationModel::WindowManagement::WindowId &>(
        Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext **result,
        Windows::Internal::ApplicationModel::WindowManagement::WindowId *<args_0>)
{
  OneCoreContracts::Details::ActivationFactoryContractRedirectorContext *v4; // rax
  unsigned int v5; // edi
  __int64 v6; // rax
  __int64 v7; // rbx

  *result = 0LL;
  v4 = (OneCoreContracts::Details::ActivationFactoryContractRedirectorContext *)operator new(0x50uLL, &std::nothrow);
  if ( v4 )
  {
    OneCoreContracts::Details::ActivationFactoryContractRedirectorContext::ActivationFactoryContractRedirectorContext(v4);
    v7 = v6;
    *(Windows::Internal::ApplicationModel::WindowManagement::WindowId *)(v6 + 76) = (Windows::Internal::ApplicationModel::WindowManagement::WindowId)<args_0>->Value;
    v5 = (**(__int64 (__fastcall ***)(__int64, GUID *, Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext **))v6)(
           v6,
           &GUID_7d6e17e4_e332_45e3_a8c9_b7291a38c23b,
           result);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
