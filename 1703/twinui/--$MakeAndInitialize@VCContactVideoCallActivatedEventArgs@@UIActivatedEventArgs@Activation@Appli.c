/*
 * XREFs of ??$MakeAndInitialize@VCContactVideoCallActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEBGPEAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEBG1$$QEAPEAUIContact2@Contacts@56@@Z @ 0x1802380B8
 * Callers:
 *     ?ExecuteAction@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4ActivationSource@2345@PEAUHSTRING__@@@Z @ 0x18023ADF0 (-ExecuteAction@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CContactVideoCallActivatedEventArgs@@QEAA@XZ @ 0x180239478 (--0CContactVideoCallActivatedEventArgs@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CContactMessageActivatedEventArgs@@QEAAJPEBG0PEAUIContact2@Contacts@ApplicationModel@Windows@@@Z @ 0x1804E8510 (-RuntimeClassInitialize@CContactMessageActivatedEventArgs@@QEAAJPEBG0PEAUIContact2@Contacts@Appl.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CContactVideoCallActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,unsigned short const *,unsigned short const *,Windows::ApplicationModel::Contacts::IContact2 *>(
        Windows::ApplicationModel::Activation::IActivatedEventArgs **ppvObject,
        const wchar_t **arg1,
        const wchar_t **arg2,
        Windows::ApplicationModel::Contacts::IContact2 **arg3)
{
  CContactVideoCallActivatedEventArgs *v8; // rbx
  CContactVideoCallActivatedEventArgs *v9; // rax
  int v10; // edi
  CContactVideoCallActivatedEventArgs *v11; // rax

  *ppvObject = 0LL;
  v8 = 0LL;
  v9 = (CContactVideoCallActivatedEventArgs *)operator new(0xC0uLL, &std::nothrow);
  if ( v9 )
  {
    CContactVideoCallActivatedEventArgs::CContactVideoCallActivatedEventArgs(v9);
    v8 = v11;
    v10 = CContactMessageActivatedEventArgs::RuntimeClassInitialize(v11, *arg1, *arg2, *arg3);
    if ( v10 >= 0 )
      v10 = v8->QueryInterface(
              &v8->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactVideoCallActivatedEventArgs,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,
              &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
              (void **)ppvObject);
  }
  else
  {
    v10 = -2147024882;
  }
  if ( v8 )
    v8->Release(&v8->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactVideoCallActivatedEventArgs,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>);
  return (unsigned int)v10;
}
