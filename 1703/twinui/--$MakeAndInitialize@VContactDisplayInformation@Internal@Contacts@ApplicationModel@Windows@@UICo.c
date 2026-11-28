/*
 * XREFs of ??$MakeAndInitialize@VContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@UIContactDisplayInformation@2345@AEAPEAUIContact@345@AEAPEAUIContactsListManager@2345@AEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@@Details@WRL@Microsoft@@YAJPEAPEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact@567@AEAPEAUIContactsListManager@4567@AEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@7@@Z @ 0x180233B8C
 * Callers:
 *     ?GetContactDisplayInformation@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAU?$IVectorView@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@PEAPEAU?$IVectorView@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@785@@Z @ 0x180231650 (-GetContactDisplayInformation@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAJP.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x1802342E4 (--0ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContact@345@PEAUIContactsListManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@@Z @ 0x180236BE0 (-RuntimeClassInitialize@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@QE.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation,Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation,Windows::ApplicationModel::Contacts::IContact * &,Windows::ApplicationModel::Contacts::Internal::IContactsListManager * &,Windows::Foundation::Collections::IMapView<HSTRING__ *,IInspectable *> * &>(
        Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation **ppvObject,
        Windows::ApplicationModel::Contacts::IContact **arg1,
        Windows::ApplicationModel::Contacts::Internal::IContactsListManager **arg2,
        Windows::Foundation::Collections::IMapView<HSTRING__ *,IInspectable *> **arg3)
{
  Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation *v6; // rbx
  Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation *v9; // rax
  int v10; // edi
  Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation *v11; // rax

  *ppvObject = 0LL;
  v6 = 0LL;
  v9 = (Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation *)operator new(0x50uLL, &std::nothrow);
  if ( v9 )
  {
    Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::ContactDisplayInformation(v9);
    v6 = v11;
    v10 = Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::RuntimeClassInitialize(
            v11,
            *arg1,
            *arg2,
            *arg3);
    if ( v10 >= 0 )
      v10 = v6->QueryInterface(v6, &GUID_29f8fd6a_f851_44fd_b112_e8242f6f6364, (void **)ppvObject);
  }
  else
  {
    v10 = -2147024882;
  }
  if ( v6 )
    v6->Release(v6);
  return (unsigned int)v10;
}
