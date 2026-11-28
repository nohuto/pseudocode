/*
 * XREFs of ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIComponentRelationshipStore@ViewEventHandlers@OneCore@Internal@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18026EB50
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIComponentRelationshipStore@ViewEventHandlers@OneCore@Internal@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801ED0B0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIComponentRelationshipStore@ViewEventHandlers@O.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIComponentRelationshipStore@ViewEventHandlers@OneCore@Internal@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801ED0C0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIComponentRelationshipStore@ViewEv_ea_1801ED0C0.c)
 * Callees:
 *     ?AddRef@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAKXZ @ 0x1800324A0 (-AddRef@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAKXZ.c)
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800D2E24 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U-$InterfaceList@UIWeakRef.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::OneCore::ViewEventHandlers::IComponentRelationshipStore,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  const GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  const GUID *v6; // rcx
  Windows::Internal::Feedback::InternalFeedbackBroker **v7; // r8
  Windows::Internal::Feedback::InternalFeedbackBroker *v8; // r9
  const GUID *v9; // r10
  int CanCastTo; // ebx
  void (*v11)(void); // rax

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v3, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v4 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  if ( InlineIsEqualGUID(v6, &GUID_f07c78aa_32b6_4f71_9cca_05b43394d316) )
  {
    *v7 = v8;
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
                  (__int64)v8 + 8,
                  v9);
    if ( CanCastTo < 0 )
      return (unsigned int)CanCastTo;
  }
  v11 = *(void (**)(void))(*(_QWORD *)*v7 + 8LL);
  if ( (char *)v11 == (char *)Windows::Internal::Feedback::InternalFeedbackBroker::AddRef )
    Windows::Internal::Feedback::InternalFeedbackBroker::AddRef(*v7);
  else
    v11();
  return (unsigned int)CanCastTo;
}
