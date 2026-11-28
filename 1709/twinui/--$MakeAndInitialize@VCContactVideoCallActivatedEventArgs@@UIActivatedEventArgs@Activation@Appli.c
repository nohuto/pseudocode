/*
 * XREFs of ??$MakeAndInitialize@VCContactVideoCallActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEBGPEBGPEAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEBG1$$QEAPEAUIContact2@Contacts@56@@Z @ 0x18021B9B8
 * Callers:
 *     ?ExecuteAction@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4ActivationSource@2345@PEAUHSTRING__@@@Z @ 0x18021E230 (-ExecuteAction@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0CContactVideoCallActivatedEventArgs@@QEAA@XZ @ 0x18021CC8C (--0CContactVideoCallActivatedEventArgs@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CContactMessageActivatedEventArgs@@QEAAJPEBG0PEAUIContact2@Contacts@ApplicationModel@Windows@@@Z @ 0x1804AC904 (-RuntimeClassInitialize@CContactMessageActivatedEventArgs@@QEAAJPEBG0PEAUIContact2@Contacts@Appl.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CContactVideoCallActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,unsigned short const *,unsigned short const *,Windows::ApplicationModel::Contacts::IContact2 *>(
        Windows::ApplicationModel::Activation::IActivatedEventArgs **result,
        const wchar_t **<args_0>,
        const wchar_t **<args_1>,
        Windows::ApplicationModel::Contacts::IContact2 **<args_2>)
{
  CContactVideoCallActivatedEventArgs *v8; // rax
  int v9; // ebx
  CContactVideoCallActivatedEventArgs *v10; // rax
  CContactVideoCallActivatedEventArgs *v11; // rdi

  *result = 0LL;
  v8 = (CContactVideoCallActivatedEventArgs *)operator new(0xD8uLL, &std::nothrow);
  if ( v8 )
  {
    CContactVideoCallActivatedEventArgs::CContactVideoCallActivatedEventArgs(v8);
    v11 = v10;
    v9 = CContactMessageActivatedEventArgs::RuntimeClassInitialize(v10, *<args_0>, *<args_1>, *<args_2>);
    if ( v9 >= 0 )
      v9 = v11->QueryInterface(
             &v11->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactVideoCallActivatedEventArgs>,
             &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
             (void **)result);
    if ( v11 )
      v11->Release(&v11->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactVideoCallActivatedEventArgs>);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
