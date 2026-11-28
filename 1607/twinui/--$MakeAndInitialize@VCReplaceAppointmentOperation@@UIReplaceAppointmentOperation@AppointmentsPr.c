/*
 * XREFs of ??$MakeAndInitialize@VCReplaceAppointmentOperation@@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PEAUIAppointment@456@AEAUDateTime@Foundation@6@AEAV7@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJPEAPEAUIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QEAPEAUIAppointment@567@AEAUDateTime@Foundation@7@1$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x1802ADC80
 * Callers:
 *     ??$MakeAndInitialize@VCReplaceAppointmentOperation@@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PEAUIAppointment@456@AEAUDateTime@Foundation@6@AEAV7@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@@WRL@Microsoft@@@012@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QEAPEAUIAppointment@Appointments@ApplicationModel@Windows@@AEAUDateTime@Foundation@8@1$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x1802ADD64 (--$MakeAndInitialize@VCReplaceAppointmentOperation@@UIReplaceAppointmentOperation@A_ea_1802ADD64.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$CopyTo@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@@?$ComPtr@VCReplaceAppointmentOperation@@@WRL@Microsoft@@QEBAJPEAPEAUIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@@Z @ 0x1802ACA74 (--$CopyTo@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windo.c)
 *     ??0CReplaceAppointmentOperation@@QEAA@XZ @ 0x1802AF7CC (--0CReplaceAppointmentOperation@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCReplaceAppointmentOperation@@@WRL@Microsoft@@QEAAXPEAVCReplaceAppointmentOperation@@@Z @ 0x1802B0F08 (-Attach@-$ComPtr@VCReplaceAppointmentOperation@@@WRL@Microsoft@@QEAAXPEAVCReplaceAppointmentOper.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802B4AE0 (-Release@-$RuntimeClass@U-$InterfaceList@UIReplaceAppointmentOperation@Appointments_ea_1802B4AE0.c)
 *     ?RuntimeClassInitialize@CReplaceAppointmentOperation@@QEAAJPEBGPEAUIAppointment@Appointments@ApplicationModel@Windows@@UDateTime@Foundation@5@0PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x1802B5650 (-RuntimeClassInitialize@CReplaceAppointmentOperation@@QEAAJPEBGPEAUIAppointment@Appointments@App.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CReplaceAppointmentOperation,Windows::ApplicationModel::Appointments::AppointmentsProvider::IReplaceAppointmentOperation,CMemString<CMemString_PolicyCoTaskMem> &,Windows::ApplicationModel::Appointments::IAppointment *,Windows::Foundation::DateTime &,CMemString<CMemString_PolicyCoTaskMem> &,CAppointmentHostedWindowActivationInfo *>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4,
        _QWORD *a5,
        _QWORD *a6)
{
  __int64 v6; // rbx
  void *v11; // rax
  int v12; // edi
  CReplaceAppointmentOperation *v13; // rax
  void *v15; // [rsp+30h] [rbp-28h] BYREF
  __int64 v16; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = 0LL;
  v16 = 0LL;
  v11 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v11;
  if ( v11 )
  {
    v13 = CReplaceAppointmentOperation::CReplaceAppointmentOperation((CReplaceAppointmentOperation *)v11);
    Microsoft::WRL::ComPtr<CReplaceAppointmentOperation>::Attach(&v16, v13);
    v6 = v16;
    v12 = CReplaceAppointmentOperation::RuntimeClassInitialize(v16, *a2, *a3, *a4, *a5, *a6, 0LL);
    if ( v12 >= 0 )
      v12 = Microsoft::WRL::ComPtr<CReplaceAppointmentOperation>::CopyTo<Windows::ApplicationModel::Appointments::AppointmentsProvider::IReplaceAppointmentOperation>(
              (__int64)&v16,
              a1);
  }
  else
  {
    v12 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v15);
  if ( v6 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Appointments::AppointmentsProvider::IReplaceAppointmentOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(v6);
  return (unsigned int)v12;
}
