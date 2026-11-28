/*
 * XREFs of ?QueryInterface@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18023C420
 * Callers:
 *     ?QueryInterface@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012E850 (-QueryInterface@MessageActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WBI@EAAJAEB.c)
 *     ?QueryInterface@PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012E860 (-QueryInterface@PostActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCA@EAAJAEBU_G.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012E870 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VContactActionControlItemBase@Inter_ea_18012E870.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012E880 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VContactActionControlItemBase@Inter_ea_18012E880.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@U?$InterfaceList@UIWeakReferenceSource@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18023A13C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceL_ea_18023A13C.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem::QueryInterface(
        Windows::ApplicationModel::Contacts::Internal::ViewContactActionControlItem *this,
        const _GUID *riid,
        void **ppvObject)
{
  const _GUID *v3; // rcx
  void **v4; // r8
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil> >,0,1> *v5; // r9
  const _GUID *v6; // r10
  int CanCastTo; // ebx
  _QWORD *v8; // r8

  *ppvObject = 0LL;
  if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v3, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v4 = v5;
    v5->AddRef(v5);
    return 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::Nil>>,0,1>::CanCastTo(
                  v5,
                  v6,
                  v4,
                  (bool *)v5);
    if ( CanCastTo >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
  }
  return (unsigned int)CanCastTo;
}
