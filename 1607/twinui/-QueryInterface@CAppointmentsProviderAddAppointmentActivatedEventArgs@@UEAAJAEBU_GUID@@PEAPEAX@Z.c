/*
 * XREFs of ?QueryInterface@CAppointmentsProviderAddAppointmentActivatedEventArgs@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802B4630
 * Callers:
 *     ?QueryInterface@CAppointmentsProviderAddAppointmentActivatedEventArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DC270 (-QueryInterface@CAppointmentsProviderAddAppointmentActivatedEventArgs@@W7EAAJAEBU_GUID@@PEAPEAX@.c)
 *     ?QueryInterface@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DC280 (-QueryInterface@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WBA@EAAJAEBU_GUID@@PEAPEA.c)
 *     ?QueryInterface@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DC290 (-QueryInterface@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WBI@EAAJAEBU_GUID@@PEAPEA.c)
 *     ?QueryInterface@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DC2A0 (-QueryInterface@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WCA@EAAJAEBU_GUID@@PEAPEA.c)
 *     ?QueryInterface@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DC2B0 (-QueryInterface@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WCI@EAAJAEBU_GUID@@PEAPEA.c)
 *     ?QueryInterface@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DC2C0 (-QueryInterface@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WGI@EAAJAEBU_GUID@@PEAPEA.c)
 *     ?QueryInterface@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DC2D0 (-QueryInterface@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WHA@EAAJAEBU_GUID@@PEAPEA.c)
 *     ?QueryInterface@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DC2E0 (-QueryInterface@CAppointmentsProviderAddAppointmentActivatedEventArgs@@WHI@EAAJAEBU_GUID@@PEAPEA.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@VCActivatedEventArgsBase@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIAppointmentsProviderAddAppointmentActivatedEventArgs@Activation@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802B1550 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceList@VCActivat.c)
 */

__int64 __fastcall CAppointmentsProviderAddAppointmentActivatedEventArgs::QueryInterface(
        CAppointmentsProviderAddAppointmentActivatedEventArgs *this,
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
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<CActivatedEventArgsBase,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IAppointmentsProviderActivatedEventArgs,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IAppointmentsProviderAddAppointmentActivatedEventArgs,Microsoft::WRL::Details::Nil>>>>,0,1>::CanCastTo(
                  v6,
                  v7);
    if ( CanCastTo >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
  }
  return (unsigned int)CanCastTo;
}
