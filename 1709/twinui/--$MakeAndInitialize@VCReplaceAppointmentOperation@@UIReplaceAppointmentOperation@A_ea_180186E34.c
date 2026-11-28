/*
 * XREFs of ??$MakeAndInitialize@VCReplaceAppointmentOperation@@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PEAUIAppointment@456@AEAV7@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJPEAPEAUIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QEAPEAUIAppointment@567@1$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x180186E34
 * Callers:
 *     _lambda_4cdd9cce2e7cab5f6c1aa467da7f9963_::operator() @ 0x180188EFC (_lambda_4cdd9cce2e7cab5f6c1aa467da7f9963_--operator().c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1801857D8 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIReplaceAppointm.c)
 *     ??0CReplaceAppointmentOperation@@QEAA@XZ @ 0x180188704 (--0CReplaceAppointmentOperation@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCReplaceAppointmentOperation@@@WRL@Microsoft@@QEAAXPEAVCReplaceAppointmentOperation@@@Z @ 0x180189B60 (-Attach@-$ComPtr@VCReplaceAppointmentOperation@@@WRL@Microsoft@@QEAAXPEAVCReplaceAppointmentOper.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18018C450 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIRep_ea_18018C450.c)
 *     ?RuntimeClassInitialize@CReplaceAppointmentOperation@@QEAAJPEBGPEAUIAppointment@Appointments@ApplicationModel@Windows@@0PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x18018CDD8 (-RuntimeClassInitialize@CReplaceAppointmentOperation@@QEAAJPEBGPEAUIAppointment@Appointments@App.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CReplaceAppointmentOperation,Windows::ApplicationModel::Appointments::AppointmentsProvider::IReplaceAppointmentOperation,CMemString<CMemString_PolicyCoTaskMem> &,Windows::ApplicationModel::Appointments::IAppointment *,CMemString<CMemString_PolicyCoTaskMem> &,CAppointmentHostedWindowActivationInfo *>(
        Windows::ApplicationModel::Appointments::AppointmentsProvider::IReplaceAppointmentOperation **result,
        CMemString<CMemString_PolicyCoTaskMem> *<args_0>,
        Windows::ApplicationModel::Appointments::IAppointment **<args_1>,
        CMemString<CMemString_PolicyCoTaskMem> *<args_2>,
        CAppointmentHostedWindowActivationInfo **<args_3>)
{
  CReplaceAppointmentOperation *v9; // rax
  int v10; // edi
  CReplaceAppointmentOperation *v11; // rax
  wchar_t *psz; // r9
  CReplaceAppointmentOperation *ptr; // rbx
  Microsoft::WRL::ComPtr<CReplaceAppointmentOperation> object; // [rsp+40h] [rbp+8h] BYREF

  *result = 0LL;
  v9 = (CReplaceAppointmentOperation *)operator new(0x78uLL, &std::nothrow);
  if ( v9 )
  {
    CReplaceAppointmentOperation::CReplaceAppointmentOperation(v9);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<CReplaceAppointmentOperation>::Attach(&object, v11);
    psz = <args_2>->_psz;
    ptr = object.ptr_;
    v10 = CReplaceAppointmentOperation::RuntimeClassInitialize(object.ptr_, <args_0>->_psz, *<args_1>, psz, *<args_3>);
    if ( v10 >= 0 )
      v10 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Appointments::AppointmentsProvider::IReplaceAppointmentOperation,Microsoft::WRL::FtmBase>>(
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
  return (unsigned int)v10;
}
