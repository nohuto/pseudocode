/*
 * XREFs of ??$MakeAndInitialize@VMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AEAPEAUIContact2@345@AEAPEAUHSTRING__@@AEAPEAU8@AEAPEAUIContactAddress@345@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUHSTRING__@@2AEAPEAUIContactAddress@567@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@4567@@Z @ 0x180238540
 * Callers:
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAUHSTRING__@@1PEAPEAUIContactActionControlItem@1234@@Z @ 0x18023A200 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUICon.c)
 *     _lambda_414f3ed72f7a56c7031231530d286a0c_::operator() @ 0x18023F7E0 (_lambda_414f3ed72f7a56c7031231530d286a0c_--operator().c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x1802395B4 (--0MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@UIControlMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18023A078 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceList@VContactA.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@U?$InterfaceList@UIControlMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18023C4A0 (-Release@-$RuntimeClass@U-$InterfaceList@VContactActionControlItemBase@Internal@Con_ea_18023C4A0.c)
 *     ?RuntimeClassInitialize@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContact2@345@PEAUHSTRING__@@1PEAUIContactAddress@345@PEAUIShellItem@@PEAUIContactPreferenceManager@2345@@Z @ 0x18023C5CC (-RuntimeClassInitialize@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QEAAJPE.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::MapActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::IContact2 * &,HSTRING__ * &,HSTRING__ * &,Windows::ApplicationModel::Contacts::IContactAddress * &,IShellItem * &,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager * &>(
        Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem **ppvObject,
        Windows::ApplicationModel::Contacts::IContact2 **arg1,
        HSTRING__ **arg2,
        HSTRING__ **arg3,
        Windows::ApplicationModel::Contacts::IContactAddress **arg4,
        IShellItem **arg5,
        Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager **arg6)
{
  Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *v11; // rbx
  Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *v12; // rax
  int CanCastTo; // edi
  Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *v14; // rax
  const _GUID *v15; // rcx
  const _GUID *v16; // rcx
  bool *v17; // r9

  *ppvObject = 0LL;
  v11 = 0LL;
  v12 = (Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *)operator new(0x98uLL, &std::nothrow);
  if ( v12 )
  {
    Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::MapActionControlItem(v12);
    v11 = (Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *)v14;
    CanCastTo = Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::RuntimeClassInitialize(
                  v14,
                  *arg1,
                  *arg2,
                  *arg3,
                  *arg4,
                  *arg5,
                  *arg6);
    if ( CanCastTo >= 0 )
    {
      *ppvObject = 0LL;
      if ( InlineIsEqualGUID(&GUID_1ce0548c_7a49_4cf4_8e2d_437c94b2e895, &GUID_00000000_0000_0000_c000_000000000046)
        || InlineIsEqualGUID(v15, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
      {
        *ppvObject = v11;
        v11->AddRef(v11);
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::IControlMapActionControlItem,Microsoft::WRL::Details::Nil>>>,0,1>::CanCastTo(
                      (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::IControlMapActionControlItem,Microsoft::WRL::Details::Nil> > >,0,1> *)v11,
                      v16,
                      (void **)ppvObject,
                      v17);
        if ( CanCastTo >= 0 )
          (*ppvObject)->AddRef(*ppvObject);
      }
    }
  }
  else
  {
    CanCastTo = -2147024882;
  }
  if ( v11 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::IControlMapActionControlItem,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::IControlMapActionControlItem,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0> *)v11);
  return (unsigned int)CanCastTo;
}
