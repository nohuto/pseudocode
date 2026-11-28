/*
 * XREFs of ??$MakeAndInitialize@VCAppointmentsProviderRemoveAppointmentActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAVCRemoveAppointmentOperation@@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEAVCRemoveAppointmentOperation@@@Z @ 0x1802AD530
 * Callers:
 *     _lambda_3c8db86888db6e0072050c9bcd035c12_::operator() @ 0x1802B0140 (_lambda_3c8db86888db6e0072050c9bcd035c12_--operator().c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@QEAA@XZ @ 0x1802AF430 (--0CAppointmentsProviderRemoveAppointmentActivatedEventArgs@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@VCActivatedEventArgsBase@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIAppointmentsProviderRemoveAppointmentActivatedEventArgs@Activation@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802B15B8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceL_ea_1802B15B8.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCActivatedEventArgsBase@@U?$InterfaceList@UIAppointmentsProviderActivatedEventArgs@Activation@ApplicationModel@Windows@@U?$InterfaceList@UIAppointmentsProviderAddAppointmentActivatedEventArgs@Activation@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803391C0 (-Release@-$RuntimeClass@U-$InterfaceList@VCActivatedEventArgsBase@@U-$InterfaceList_ea_1803391C0.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAppointmentsProviderRemoveAppointmentActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,CRemoveAppointmentOperation *>(
        _QWORD *a1,
        IUnknown **a2)
{
  CAppointmentsProviderRemoveAppointmentActivatedEventArgs *v4; // rbx
  void *v5; // rax
  HRESULT AgileReference; // edi
  CAppointmentsProviderRemoveAppointmentActivatedEventArgs *v7; // rax
  IUnknown *v8; // rdi
  __int64 v9; // rcx
  IAgileReference *v10; // rcx
  const GUID *v11; // rcx
  __int64 v12; // r9
  __int64 v13; // rcx
  IAgileReference *ppAgileReference; // [rsp+30h] [rbp+8h] BYREF
  void *v16; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v5 = operator new(0xA8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v5;
  if ( v5 )
  {
    v7 = CAppointmentsProviderRemoveAppointmentActivatedEventArgs::CAppointmentsProviderRemoveAppointmentActivatedEventArgs((CAppointmentsProviderRemoveAppointmentActivatedEventArgs *)v5);
    v16 = 0LL;
    v4 = v7;
    v8 = *a2;
    v9 = *((_QWORD *)v7 + 20);
    if ( v9 )
    {
      *((_QWORD *)v7 + 20) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    if ( !v8 )
      goto LABEL_12;
    ppAgileReference = 0LL;
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_08b66aba_fe33_46cd_a50c_a8ffb3260537,
                       v8,
                       &ppAgileReference);
    if ( AgileReference < 0 )
    {
      v10 = ppAgileReference;
    }
    else
    {
      v10 = (IAgileReference *)*((_QWORD *)v4 + 20);
      *((_QWORD *)v4 + 20) = ppAgileReference;
    }
    if ( v10 )
    {
      ppAgileReference = 0LL;
      ((void (__fastcall *)(IAgileReference *))v10->Release)(v10);
    }
    if ( AgileReference >= 0 )
    {
LABEL_12:
      *a1 = 0LL;
      LOBYTE(ppAgileReference) = 0;
      if ( InlineIsEqualGUID(&GUID_cf651713_cd08_4fd8_b697_a281b6544e2e, &GUID_00000000_0000_0000_c000_000000000046)
        || InlineIsEqualGUID(v11, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
      {
        *a1 = v12;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
        AgileReference = 0;
      }
      else
      {
        AgileReference = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<CActivatedEventArgsBase,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IAppointmentsProviderActivatedEventArgs,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IAppointmentsProviderRemoveAppointmentActivatedEventArgs,Microsoft::WRL::Details::Nil>>>>,0,1>::CanCastTo(
                           v12,
                           v13,
                           a1);
        if ( AgileReference >= 0 && !(_BYTE)ppAgileReference )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 8LL))(*a1);
      }
    }
  }
  else
  {
    AgileReference = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v16);
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CActivatedEventArgsBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IAppointmentsProviderActivatedEventArgs,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IAppointmentsProviderAddAppointmentActivatedEventArgs,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release((char *)v4 + 16);
  return (unsigned int)AgileReference;
}
