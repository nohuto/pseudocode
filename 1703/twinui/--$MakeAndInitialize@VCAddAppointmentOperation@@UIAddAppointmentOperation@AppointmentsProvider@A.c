/*
 * XREFs of ??$MakeAndInitialize@VCAddAppointmentOperation@@UIAddAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@PEAUIAppointment@456@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJPEAPEAUIAddAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@$$QEAPEAUIAppointment@567@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x1801A7094
 * Callers:
 *     _lambda_6d61553ad5aa0eb2119b567b3f9233af_::operator() @ 0x1801A9D90 (_lambda_6d61553ad5aa0eb2119b567b3f9233af_--operator().c)
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800185E0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U-$InterfaceList@UIWeakRef.c)
 *     ??4?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180051B2C (--4-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplication.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x1800B14E0 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CAddAppointmentOperation@@QEAA@XZ @ 0x1801A8D80 (--0CAddAppointmentOperation@@QEAA@XZ.c)
 *     ??4?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x1801A98CC (--4-$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVCAppointmen.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAddAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801ADDB0 (-Release@-$RuntimeClass@U-$InterfaceList@UIAddAppointmentOperation@AppointmentsProv_ea_1801ADDB0.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAddAppointmentOperation,Windows::ApplicationModel::Appointments::AppointmentsProvider::IAddAppointmentOperation,Windows::ApplicationModel::Appointments::IAppointment *,CMemString<CMemString_PolicyCoTaskMem> &,CAppointmentHostedWindowActivationInfo *>(
        Windows::ApplicationModel::Appointments::AppointmentsProvider::IAddAppointmentOperation **ppvObject,
        IAppLayoutItem **arg1,
        CMemString<CMemString_PolicyCoTaskMem> *arg2,
        CAppointmentHostedWindowActivationInfo **arg3)
{
  Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo> *v6; // rbx
  CAddAppointmentOperation *v9; // rax
  int CanCastTo; // edi
  Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo> *v11; // rax
  wchar_t *psz; // rbp
  IAppLayoutItem *v13; // rdi
  const _GUID *v14; // rcx
  const _GUID *v15; // rcx
  const _GUID *v16; // r9
  const _GUID *v17; // rdx
  bool *v18; // r9

  *ppvObject = 0LL;
  v6 = 0LL;
  v9 = (CAddAppointmentOperation *)operator new(0x58uLL, &std::nothrow);
  if ( !v9 )
  {
    CanCastTo = -2147024882;
    goto LABEL_14;
  }
  CAddAppointmentOperation::CAddAppointmentOperation(v9);
  v6 = v11;
  psz = arg2->_psz;
  v13 = *arg1;
  Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::operator=(v11 + 8, *arg3);
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=(
    (Microsoft::WRL::ComPtr<IRudeWindowWin32Functions> *)&v6[7],
    v13);
  if ( psz )
    CanCastTo = Windows::Internal::String::_InitializeHelper((Windows::Internal::String *)&v6[10], psz);
  else
    CanCastTo = -2147467261;
  if ( CanCastTo < 0 )
    goto LABEL_14;
  *ppvObject = 0LL;
  if ( InlineIsEqualGUID(&GUID_ec4a9af3_620d_4c69_add7_9794e918081f, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v14, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *ppvObject = (Windows::ApplicationModel::Appointments::AppointmentsProvider::IAddAppointmentOperation *)v6;
    ((void (__fastcall *)(Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo> *))v6->ptr_->__vftable)(v6);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v15, v16) )
    {
      *ppvObject = (Windows::ApplicationModel::Appointments::AppointmentsProvider::IAddAppointmentOperation *)v6;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
                    (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,1,0> *)&v6[1],
                    v17,
                    (void **)ppvObject,
                    v18);
      if ( CanCastTo < 0 )
        goto LABEL_14;
    }
    (*ppvObject)->AddRef(*ppvObject);
  }
LABEL_14:
  if ( v6 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Appointments::AppointmentsProvider::IAddAppointmentOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Appointments::AppointmentsProvider::IAddAppointmentOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0> *)v6);
  return (unsigned int)CanCastTo;
}
