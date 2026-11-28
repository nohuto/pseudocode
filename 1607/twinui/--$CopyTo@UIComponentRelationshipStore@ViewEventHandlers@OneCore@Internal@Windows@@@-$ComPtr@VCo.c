/*
 * XREFs of ??$CopyTo@UIComponentRelationshipStore@ViewEventHandlers@OneCore@Internal@Windows@@@?$ComPtr@VComponentRelationshipStore@ViewEventHandlers@OneCore@Internal@Windows@@@WRL@Microsoft@@QEBAJPEAPEAUIComponentRelationshipStore@ViewEventHandlers@OneCore@Internal@Windows@@@Z @ 0x1800D2CFC
 * Callers:
 *     ??$MakeAndInitialize@VComponentRelationshipStore@ViewEventHandlers@OneCore@Internal@Windows@@UIComponentRelationshipStore@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIComponentRelationshipStore@ViewEventHandlers@OneCore@Internal@Windows@@@Z @ 0x1800D2738 (--$MakeAndInitialize@VComponentRelationshipStore@ViewEventHandlers@OneCore@Internal@Windows@@UIC.c)
 * Callees:
 *     ?AddRef@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAKXZ @ 0x1800324A0 (-AddRef@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAKXZ.c)
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800D2E24 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U-$InterfaceList@UIWeakRef.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Internal::OneCore::ViewEventHandlers::ComponentRelationshipStore>::CopyTo<Windows::Internal::OneCore::ViewEventHandlers::IComponentRelationshipStore>(
        __int64 a1,
        _QWORD *a2)
{
  const GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r9
  const GUID *v5; // rcx
  const GUID *v6; // r10
  __int64 v7; // rdx
  Windows::Internal::Feedback::InternalFeedbackBroker **v8; // r8
  Windows::Internal::Feedback::InternalFeedbackBroker *v9; // r9
  int CanCastTo; // ebx
  void (*v11)(void); // rax

  *a2 = 0LL;
  if ( InlineIsEqualGUID(&GUID_f07c78aa_32b6_4f71_9cca_05b43394d316, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v2, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v3 = v4;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    return 0;
  }
  if ( InlineIsEqualGUID(v5, v6) )
  {
    *v8 = v9;
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
                  (char *)v9 + 8,
                  v7);
    if ( CanCastTo < 0 )
      return (unsigned int)CanCastTo;
  }
  v11 = *(void (**)(void))(*(_QWORD *)*v8 + 8LL);
  if ( (char *)v11 == (char *)Windows::Internal::Feedback::InternalFeedbackBroker::AddRef )
    Windows::Internal::Feedback::InternalFeedbackBroker::AddRef(*v8);
  else
    v11();
  return (unsigned int)CanCastTo;
}
