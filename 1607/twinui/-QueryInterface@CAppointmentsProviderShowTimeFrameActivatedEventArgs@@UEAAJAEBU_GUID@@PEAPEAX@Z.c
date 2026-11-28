/*
 * XREFs of ?QueryInterface@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802B4810
 * Callers:
 *     ?QueryInterface@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DC3F0 (-QueryInterface@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DC400 (-QueryInterface@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WBA@EAAJAEBU_GUID@@PEAPEAX.c)
 *     ?QueryInterface@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DC410 (-QueryInterface@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WBI@EAAJAEBU_GUID@@PEAPEAX.c)
 *     ?QueryInterface@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DC420 (-QueryInterface@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WCA@EAAJAEBU_GUID@@PEAPEAX.c)
 *     ?QueryInterface@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DC430 (-QueryInterface@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WCI@EAAJAEBU_GUID@@PEAPEAX.c)
 *     ?QueryInterface@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DC440 (-QueryInterface@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WGI@EAAJAEBU_GUID@@PEAPEAX.c)
 *     ?QueryInterface@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DC450 (-QueryInterface@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WHA@EAAJAEBU_GUID@@PEAPEAX.c)
 *     ?QueryInterface@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DC460 (-QueryInterface@CAppointmentsProviderShowTimeFrameActivatedEventArgs@@WHI@EAAJAEBU_GUID@@PEAPEAX.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@VCActivatedEventArgsBase@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIAppointmentsProviderShowTimeFrameActivatedEventArgs@Activation@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802B1688 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceL_ea_1802B1688.c)
 */

__int64 __fastcall CAppointmentsProviderShowTimeFrameActivatedEventArgs::QueryInterface(
        CAppointmentsProviderShowTimeFrameActivatedEventArgs *this,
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
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<CActivatedEventArgsBase,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IAppointmentsProviderActivatedEventArgs,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IAppointmentsProviderShowTimeFrameActivatedEventArgs,Microsoft::WRL::Details::Nil>>>>,0,1>::CanCastTo(
                  v6,
                  v7);
    if ( CanCastTo >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
  }
  return (unsigned int)CanCastTo;
}
