/*
 * XREFs of ??$MakeAndInitialize@VCReplaceAppointmentOperation@@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PEAUIAppointment@456@AEAUDateTime@Foundation@6@AEAV7@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJPEAPEAUIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QEAPEAUIAppointment@567@AEAUDateTime@Foundation@7@1$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x1801A789C
 * Callers:
 *     _lambda_03b3fdfd46fdb5f4f65f1948e2841a48_::operator() @ 0x1801A9934 (_lambda_03b3fdfd46fdb5f4f65f1948e2841a48_--operator().c)
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800185E0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U-$InterfaceList@UIWeakRef.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CReplaceAppointmentOperation@@QEAA@XZ @ 0x1801A92C8 (--0CReplaceAppointmentOperation@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCReplaceAppointmentOperation@@@WRL@Microsoft@@QEAAXPEAVCReplaceAppointmentOperation@@@Z @ 0x1801AA6C8 (-Attach@-$ComPtr@VCReplaceAppointmentOperation@@@WRL@Microsoft@@QEAAXPEAVCReplaceAppointmentOper.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801ADEB0 (-Release@-$RuntimeClass@U-$InterfaceList@UIReplaceAppointmentOperation@Appointments_ea_1801ADEB0.c)
 *     ?RuntimeClassInitialize@CReplaceAppointmentOperation@@QEAAJPEBGPEAUIAppointment@Appointments@ApplicationModel@Windows@@UDateTime@Foundation@5@0PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x1801AEA0C (-RuntimeClassInitialize@CReplaceAppointmentOperation@@QEAAJPEBGPEAUIAppointment@App_ea_1801AEA0C.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CReplaceAppointmentOperation,Windows::ApplicationModel::Appointments::AppointmentsProvider::IReplaceAppointmentOperation,CMemString<CMemString_PolicyCoTaskMem> &,Windows::ApplicationModel::Appointments::IAppointment *,Windows::Foundation::DateTime &,CMemString<CMemString_PolicyCoTaskMem> &,CAppointmentHostedWindowActivationInfo *>(
        Windows::ApplicationModel::Appointments::AppointmentsProvider::IReplaceAppointmentOperation **ppvObject,
        CMemString<CMemString_PolicyCoTaskMem> *arg1,
        Windows::ApplicationModel::Appointments::IAppointment **arg2,
        Windows::Foundation::DateTime *arg3,
        CMemString<CMemString_PolicyCoTaskMem> *arg4,
        CAppointmentHostedWindowActivationInfo **arg5)
{
  CReplaceAppointmentOperation *ptr; // rbx
  CReplaceAppointmentOperation *v11; // rax
  int CanCastTo; // edi
  CReplaceAppointmentOperation *v13; // rax
  const _GUID *v14; // rcx
  const _GUID *v15; // rcx
  const _GUID *v16; // r9
  const _GUID *v17; // rdx
  bool *v18; // r9
  Microsoft::WRL::ComPtr<CReplaceAppointmentOperation> object; // [rsp+50h] [rbp+8h] BYREF

  *ppvObject = 0LL;
  ptr = 0LL;
  object.ptr_ = 0LL;
  v11 = (CReplaceAppointmentOperation *)operator new(0x68uLL, &std::nothrow);
  if ( !v11 )
  {
    CanCastTo = -2147024882;
    goto LABEL_11;
  }
  CReplaceAppointmentOperation::CReplaceAppointmentOperation(v11);
  Microsoft::WRL::ComPtr<CReplaceAppointmentOperation>::Attach(&object, v13);
  ptr = object.ptr_;
  CanCastTo = CReplaceAppointmentOperation::RuntimeClassInitialize(
                object.ptr_,
                arg1->_psz,
                *arg2,
                (Windows::Foundation::DateTime)arg3->UniversalTime,
                arg4->_psz,
                *arg5);
  if ( CanCastTo >= 0 )
  {
    *ppvObject = 0LL;
    if ( InlineIsEqualGUID(&GUID_f4903d9b_9e61_4de2_a732_2687c07d1de8, &GUID_00000000_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v14, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
    {
      *ppvObject = ptr;
      ptr->AddRef(ptr);
      CanCastTo = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v15, v16) )
      {
        *ppvObject = ptr;
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
                      &ptr->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,1,0>,
                      v17,
                      (void **)ppvObject,
                      v18);
        if ( CanCastTo < 0 )
          goto LABEL_11;
      }
      (*ppvObject)->AddRef(*ppvObject);
    }
  }
LABEL_11:
  if ( ptr )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Appointments::AppointmentsProvider::IReplaceAppointmentOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(ptr);
  return (unsigned int)CanCastTo;
}
