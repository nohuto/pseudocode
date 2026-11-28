/*
 * XREFs of ??$MakeAndInitialize@VCReplaceAppointmentOperation@@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PEAUIAppointment@456@AEAUDateTime@Foundation@6@AEAV7@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJPEAPEAUIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QEAPEAUIAppointment@567@AEAUDateTime@Foundation@7@1$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x180186D68
 * Callers:
 *     _lambda_4cdd9cce2e7cab5f6c1aa467da7f9963_::operator() @ 0x180188EFC (_lambda_4cdd9cce2e7cab5f6c1aa467da7f9963_--operator().c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1801857D8 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIReplaceAppointm.c)
 *     ??0CReplaceAppointmentOperation@@QEAA@XZ @ 0x180188704 (--0CReplaceAppointmentOperation@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCReplaceAppointmentOperation@@@WRL@Microsoft@@QEAAXPEAVCReplaceAppointmentOperation@@@Z @ 0x180189B60 (-Attach@-$ComPtr@VCReplaceAppointmentOperation@@@WRL@Microsoft@@QEAAXPEAVCReplaceAppointmentOper.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18018C450 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIRep_ea_18018C450.c)
 *     ?RuntimeClassInitialize@CReplaceAppointmentOperation@@QEAAJPEBGPEAUIAppointment@Appointments@ApplicationModel@Windows@@UDateTime@Foundation@5@0PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x18018CE5C (-RuntimeClassInitialize@CReplaceAppointmentOperation@@QEAAJPEBGPEAUIAppointment@App_ea_18018CE5C.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CReplaceAppointmentOperation,Windows::ApplicationModel::Appointments::AppointmentsProvider::IReplaceAppointmentOperation,CMemString<CMemString_PolicyCoTaskMem> &,Windows::ApplicationModel::Appointments::IAppointment *,Windows::Foundation::DateTime &,CMemString<CMemString_PolicyCoTaskMem> &,CAppointmentHostedWindowActivationInfo *>(
        Windows::ApplicationModel::Appointments::AppointmentsProvider::IReplaceAppointmentOperation **result,
        CMemString<CMemString_PolicyCoTaskMem> *<args_0>,
        Windows::ApplicationModel::Appointments::IAppointment **<args_1>,
        Windows::Foundation::DateTime *<args_2>,
        CMemString<CMemString_PolicyCoTaskMem> *<args_3>,
        CAppointmentHostedWindowActivationInfo **<args_4>)
{
  CReplaceAppointmentOperation *v10; // rax
  int v11; // edi
  CReplaceAppointmentOperation *v12; // rax
  __int64 UniversalTime; // r9
  CReplaceAppointmentOperation *ptr; // rbx
  Microsoft::WRL::ComPtr<CReplaceAppointmentOperation> object; // [rsp+40h] [rbp+8h] BYREF

  *result = 0LL;
  v10 = (CReplaceAppointmentOperation *)operator new(0x78uLL, &std::nothrow);
  if ( v10 )
  {
    CReplaceAppointmentOperation::CReplaceAppointmentOperation(v10);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<CReplaceAppointmentOperation>::Attach(&object, v12);
    UniversalTime = <args_2>->UniversalTime;
    ptr = object.ptr_;
    v11 = CReplaceAppointmentOperation::RuntimeClassInitialize(
            object.ptr_,
            <args_0>->_psz,
            *<args_1>,
            (Windows::Foundation::DateTime)UniversalTime,
            <args_3>->_psz,
            *<args_4>);
    if ( v11 >= 0 )
      v11 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Appointments::AppointmentsProvider::IReplaceAppointmentOperation,Microsoft::WRL::FtmBase>>(
              ptr,
              &GUID_f4903d9b_9e61_4de2_a732_2687c07d1de8,
              (void **)result);
    if ( ptr )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Appointments::AppointmentsProvider::IReplaceAppointmentOperation,Microsoft::WRL::FtmBase>::Release(ptr);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
