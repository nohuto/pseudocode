/*
 * XREFs of ?QueryInterface@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801ADBF0
 * Callers:
 *     ?QueryInterface@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012A690 (-QueryInterface@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@W7EAAJAEBU_GUID@@PEAP.c)
 *     ?QueryInterface@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012A6A0 (-QueryInterface@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WBA@EAAJAEBU_GUID@@PE.c)
 *     ?QueryInterface@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012A6B0 (-QueryInterface@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WBI@EAAJAEBU_GUID@@PE.c)
 *     ?QueryInterface@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012A6C0 (-QueryInterface@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WCA@EAAJAEBU_GUID@@PE.c)
 *     ?QueryInterface@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012A6D0 (-QueryInterface@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WCI@EAAJAEBU_GUID@@PE.c)
 *     ?QueryInterface@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012A6E0 (-QueryInterface@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WHA@EAAJAEBU_GUID@@PE.c)
 *     ?QueryInterface@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012A6F0 (-QueryInterface@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WHI@EAAJAEBU_GUID@@PE.c)
 *     ?QueryInterface@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012A700 (-QueryInterface@CAppointmentsProviderReplaceAppointmentActivatedEventArgs@@WIA@EAAJAEBU_GUID@@PE.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@VCActivatedEventArgsBase@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIAppointmentsProviderReplaceAppointmentActivatedEventArgs@Activation@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801AACFC (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceL_ea_1801AACFC.c)
 */

__int64 __fastcall CAppointmentsProviderReplaceAppointmentActivatedEventArgs::QueryInterface(
        CAppointmentsProviderReplaceAppointmentActivatedEventArgs *this,
        const _GUID *riid,
        void **ppvObject)
{
  const _GUID *v4; // rcx
  void **v5; // r8
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<CActivatedEventArgsBase,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IAppointmentsProviderActivatedEventArgs,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IAppointmentsProviderReplaceAppointmentActivatedEventArgs,Microsoft::WRL::Details::Nil> > > >,0,1> *v6; // r9
  const _GUID *v7; // r10
  int CanCastTo; // ebx

  *ppvObject = 0LL;
  if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v4, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v5 = v6;
    v6->AddRef(v6);
    return 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<CActivatedEventArgsBase,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IAppointmentsProviderActivatedEventArgs,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IAppointmentsProviderReplaceAppointmentActivatedEventArgs,Microsoft::WRL::Details::Nil>>>>,0,1>::CanCastTo(
                  v6,
                  v7,
                  v5,
                  (bool *)v6);
    if ( CanCastTo >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*ppvObject + 8LL))(*ppvObject);
  }
  return (unsigned int)CanCastTo;
}
