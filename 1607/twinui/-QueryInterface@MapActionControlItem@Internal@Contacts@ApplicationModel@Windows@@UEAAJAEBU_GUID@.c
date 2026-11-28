/*
 * XREFs of ?QueryInterface@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180338D90
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@U?$InterfaceList@UIControlMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E0400 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VContactActionControlItemBase@Internal@Contacts@.c)
 *     ?QueryInterface@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E0410 (-QueryInterface@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WCA@EAAJAEBU_GU.c)
 *     ?QueryInterface@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E0420 (-QueryInterface@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@WHA@EAAJAEBU_GU.c)
 *     ?QueryInterface@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E06E0 (-QueryInterface@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@W7EAAJAEBU_GUID.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@U?$InterfaceList@UIControlMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E06F0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VContactActionControlItemBase@Inter_ea_1801E06F0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@UIControlMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180336D68 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceList@VContactA.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::QueryInterface(
        Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *this,
        const struct _GUID *a2,
        void **a3)
{
  const GUID *v3; // rcx
  __int64 *v4; // r8
  __int64 v5; // r9
  const GUID *v6; // r10
  int CanCastTo; // ebx
  _QWORD *v8; // r8

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v3, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v4 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::IControlMapActionControlItem,Microsoft::WRL::Details::Nil>>>,0,1>::CanCastTo(
                  v5,
                  v6);
    if ( CanCastTo >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
  }
  return (unsigned int)CanCastTo;
}
