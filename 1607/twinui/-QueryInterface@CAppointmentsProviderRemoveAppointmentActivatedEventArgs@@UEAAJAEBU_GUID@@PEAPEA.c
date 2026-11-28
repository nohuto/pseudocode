/*
 * XREFs of ?QueryInterface@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802B46D0
 * Callers:
 *     ?QueryInterface@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DC2F0 (-QueryInterface@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@W7EAAJAEBU_GUID@@PEAPE.c)
 *     ?QueryInterface@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DC300 (-QueryInterface@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WBA@EAAJAEBU_GUID@@PEA.c)
 *     ?QueryInterface@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DC310 (-QueryInterface@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WBI@EAAJAEBU_GUID@@PEA.c)
 *     ?QueryInterface@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DC320 (-QueryInterface@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WCA@EAAJAEBU_GUID@@PEA.c)
 *     ?QueryInterface@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DC330 (-QueryInterface@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WCI@EAAJAEBU_GUID@@PEA.c)
 *     ?QueryInterface@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DC340 (-QueryInterface@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WGI@EAAJAEBU_GUID@@PEA.c)
 *     ?QueryInterface@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DC350 (-QueryInterface@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WHA@EAAJAEBU_GUID@@PEA.c)
 *     ?QueryInterface@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DC360 (-QueryInterface@CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@WHI@EAAJAEBU_GUID@@PEA.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@VCActivatedEventArgsBase@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIAppointmentsProviderRemoveAppointmentActivatedEventArgs@Activation@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802B15B8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceL_ea_1802B15B8.c)
 */

__int64 __fastcall CAppointmentsProviderRemoveAppointmentActivatedEventArgs::QueryInterface(
        CAppointmentsProviderRemoveAppointmentActivatedEventArgs *this,
        const struct _GUID *a2,
        void **a3)
{
  const GUID *v4; // rcx
  __int64 *v5; // r8
  __int64 v6; // r9
  const GUID *v7; // r10
  int CanCastTo; // ebx

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v4, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v5 = v6;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    return 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<CActivatedEventArgsBase,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IAppointmentsProviderActivatedEventArgs,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IAppointmentsProviderRemoveAppointmentActivatedEventArgs,Microsoft::WRL::Details::Nil>>>>,0,1>::CanCastTo(
                  v6,
                  v7);
    if ( CanCastTo >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
  }
  return (unsigned int)CanCastTo;
}
