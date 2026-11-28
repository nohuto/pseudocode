/*
 * XREFs of ??$MakeAndInitialize@VActivationFactoryContractRedirectorContext@Details@OneCoreContracts@@UIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@AEAUWindowId@WindowManagement@ApplicationModel@78@@Details@WRL@Microsoft@@YAJPEAPEAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@AEAUWindowId@WindowManagement@ApplicationModel@67@@Z @ 0x18022CFF0
 * Callers:
 *     ?TryActivateContractExtensionInspectable@Details@OneCoreContracts@@YAJPEAUHSTRING__@@IPEAPEAUIInspectable@@@Z @ 0x18022EA0C (-TryActivateContractExtensionInspectable@Details@OneCoreContracts@@YAJPEAUHSTRING__@@IPEAPEAUIIn.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0ActivationFactoryContractRedirectorContext@Details@OneCoreContracts@@QEAA@XZ @ 0x18022D218 (--0ActivationFactoryContractRedirectorContext@Details@OneCoreContracts@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<OneCoreContracts::Details::ActivationFactoryContractRedirectorContext,Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext,Windows::Internal::ApplicationModel::WindowManagement::WindowId &>(
        Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext **ppvObject,
        Windows::Internal::ApplicationModel::WindowManagement::WindowId *arg1)
{
  OneCoreContracts::Details::ActivationFactoryContractRedirectorContext *v4; // rax
  __int64 v5; // rax
  __int64 v6; // rbx
  unsigned int v7; // edi

  *ppvObject = 0LL;
  v4 = (OneCoreContracts::Details::ActivationFactoryContractRedirectorContext *)operator new(0x40uLL, &std::nothrow);
  if ( v4 )
  {
    OneCoreContracts::Details::ActivationFactoryContractRedirectorContext::ActivationFactoryContractRedirectorContext(v4);
    v6 = v5;
    *(Windows::Internal::ApplicationModel::WindowManagement::WindowId *)(v5 + 60) = (Windows::Internal::ApplicationModel::WindowManagement::WindowId)arg1->Value;
    v7 = (**(__int64 (__fastcall ***)(__int64, GUID *, Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext **))v5)(
           v5,
           &GUID_7d6e17e4_e332_45e3_a8c9_b7291a38c23b,
           ppvObject);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
