/*
 * XREFs of ??$MakeAndInitialize@VCContactMapActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIContactAddress@Contacts@45@PEAUIContact2@745@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEAUIContactAddress@Contacts@56@$$QEAPEAUIContact2@856@@Z @ 0x180237E94
 * Callers:
 *     ?ExecuteAction@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4ActivationSource@2345@PEAUHSTRING__@@@Z @ 0x18023AAF0 (-ExecuteAction@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4Activa.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CContactMapActivatedEventArgs@@QEAA@XZ @ 0x18023921C (--0CContactMapActivatedEventArgs@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CContactMapActivatedEventArgs@@QEAAJPEAUIContactAddress@Contacts@ApplicationModel@Windows@@PEAUIContact2@345@@Z @ 0x1804E84B4 (-RuntimeClassInitialize@CContactMapActivatedEventArgs@@QEAAJPEAUIContactAddress@Contacts@Applica.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CContactMapActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,Windows::ApplicationModel::Contacts::IContactAddress *,Windows::ApplicationModel::Contacts::IContact2 *>(
        Windows::ApplicationModel::Activation::IActivatedEventArgs **ppvObject,
        Windows::ApplicationModel::Contacts::IContactAddress **arg1,
        Windows::ApplicationModel::Contacts::IContact2 **arg2)
{
  CContactMapActivatedEventArgs *v6; // rbx
  CContactMapActivatedEventArgs *v7; // rax
  int v8; // edi
  CContactMapActivatedEventArgs *v9; // rax

  *ppvObject = 0LL;
  v6 = 0LL;
  v7 = (CContactMapActivatedEventArgs *)operator new(0xB8uLL, &std::nothrow);
  if ( v7 )
  {
    CContactMapActivatedEventArgs::CContactMapActivatedEventArgs(v7);
    v6 = v9;
    v8 = CContactMapActivatedEventArgs::RuntimeClassInitialize(v9, *arg1, *arg2);
    if ( v8 >= 0 )
      v8 = v6->QueryInterface(
             &v6->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactMapActivatedEventArgs,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,
             &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
             (void **)ppvObject);
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v6 )
    v6->Release(&v6->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IContactActivatedEventArgs,Windows::ApplicationModel::Activation::IContactMapActivatedEventArgs,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>);
  return (unsigned int)v8;
}
