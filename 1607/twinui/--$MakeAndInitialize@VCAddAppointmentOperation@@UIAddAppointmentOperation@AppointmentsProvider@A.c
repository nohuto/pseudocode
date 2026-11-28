/*
 * XREFs of ??$MakeAndInitialize@VCAddAppointmentOperation@@UIAddAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@PEAUIAppointment@456@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJPEAPEAUIAddAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@$$QEAPEAUIAppointment@567@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x1802AD1B4
 * Callers:
 *     _lambda_35fd1857cde52691e562bde63cf19373_::operator() @ 0x1802AFFDC (_lambda_35fd1857cde52691e562bde63cf19373_--operator().c)
 * Callees:
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800C5EB0 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ??$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z @ 0x180156AF0 (--$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$CopyTo@UIAddAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@@?$ComPtr@VCAddAppointmentOperation@@@WRL@Microsoft@@QEBAJPEAPEAUIAddAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@@Z @ 0x1802AC9E0 (--$CopyTo@UIAddAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@.c)
 *     ??0CAddAppointmentOperation@@QEAA@XZ @ 0x1802AF264 (--0CAddAppointmentOperation@@QEAA@XZ.c)
 *     ??4?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x1802AFF98 (--4-$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVCAppointmen.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAddAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802B49E0 (-Release@-$RuntimeClass@U-$InterfaceList@UIAddAppointmentOperation@AppointmentsProv_ea_1802B49E0.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAddAppointmentOperation,Windows::ApplicationModel::Appointments::AppointmentsProvider::IAddAppointmentOperation,Windows::ApplicationModel::Appointments::IAppointment *,CMemString<CMemString_PolicyCoTaskMem> &,CAppointmentHostedWindowActivationInfo *>(
        _QWORD *a1,
        __int64 *a2,
        const unsigned __int16 **a3,
        __int64 *a4)
{
  CAddAppointmentOperation *v6; // rbx
  void *v9; // rax
  int v10; // edi
  CAddAppointmentOperation *v11; // rax
  __int64 v12; // rdx
  const unsigned __int16 *v13; // rax
  __int64 v14; // rdi
  const unsigned __int16 *v16; // [rsp+20h] [rbp-28h] BYREF
  CAddAppointmentOperation *v17; // [rsp+28h] [rbp-20h] BYREF
  void *v18; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = 0LL;
  v9 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v18 = v9;
  if ( v9 )
  {
    v11 = CAddAppointmentOperation::CAddAppointmentOperation((CAddAppointmentOperation *)v9);
    v12 = *a4;
    v6 = v11;
    v18 = 0LL;
    v17 = v11;
    v13 = *a3;
    v14 = *a2;
    v16 = v13;
    Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::operator=((char *)v6 + 64, v12);
    Microsoft::WRL::ComPtr<IStream>::operator=((__int64 *)v6 + 7, v14);
    v10 = Windows::Internal::String::Initialize<unsigned short const *>(
            (CAddAppointmentOperation *)((char *)v6 + 80),
            &v16);
    if ( v10 >= 0 )
      v10 = Microsoft::WRL::ComPtr<CAddAppointmentOperation>::CopyTo<Windows::ApplicationModel::Appointments::AppointmentsProvider::IAddAppointmentOperation>(
              (__int64)&v17,
              a1);
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v18);
  if ( v6 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Appointments::AppointmentsProvider::IAddAppointmentOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(v6);
  return (unsigned int)v10;
}
