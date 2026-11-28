/*
 * XREFs of ??$MakeAndInitialize@VCReplaceAppointmentOperation@@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PEAUIAppointment@456@AEAV7@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJPEAPEAUIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QEAPEAUIAppointment@567@1$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x1802ADDCC
 * Callers:
 *     ??$MakeAndInitialize@VCReplaceAppointmentOperation@@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PEAUIAppointment@456@AEAV7@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@@WRL@Microsoft@@@012@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QEAPEAUIAppointment@Appointments@ApplicationModel@Windows@@1$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x1802ADED8 (--$MakeAndInitialize@VCReplaceAppointmentOperation@@UIReplaceAppointmentOperation@A_ea_1802ADED8.c)
 * Callees:
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800C5EB0 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ??$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z @ 0x180156AF0 (--$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$CopyTo@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@@?$ComPtr@VCReplaceAppointmentOperation@@@WRL@Microsoft@@QEBAJPEAPEAUIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@@Z @ 0x1802ACA74 (--$CopyTo@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windo.c)
 *     ??0CReplaceAppointmentOperation@@QEAA@XZ @ 0x1802AF7CC (--0CReplaceAppointmentOperation@@QEAA@XZ.c)
 *     ??4?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x1802AFF98 (--4-$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVCAppointmen.c)
 *     ?Attach@?$ComPtr@VCReplaceAppointmentOperation@@@WRL@Microsoft@@QEAAXPEAVCReplaceAppointmentOperation@@@Z @ 0x1802B0F08 (-Attach@-$ComPtr@VCReplaceAppointmentOperation@@@WRL@Microsoft@@QEAAXPEAVCReplaceAppointmentOper.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIReplaceAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802B4AE0 (-Release@-$RuntimeClass@U-$InterfaceList@UIReplaceAppointmentOperation@Appointments_ea_1802B4AE0.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CReplaceAppointmentOperation,Windows::ApplicationModel::Appointments::AppointmentsProvider::IReplaceAppointmentOperation,CMemString<CMemString_PolicyCoTaskMem> &,Windows::ApplicationModel::Appointments::IAppointment *,CMemString<CMemString_PolicyCoTaskMem> &,CAppointmentHostedWindowActivationInfo *>(
        _QWORD *a1,
        const unsigned __int16 **a2,
        __int64 *a3,
        const unsigned __int16 **a4,
        __int64 *a5)
{
  __int64 *v5; // rbx
  void *v10; // rax
  int v11; // edi
  CReplaceAppointmentOperation *v12; // rax
  const unsigned __int16 *v13; // rax
  __int64 v14; // rdi
  __int64 v15; // rdx
  void *v17; // [rsp+20h] [rbp-38h] BYREF
  const unsigned __int16 *v18; // [rsp+28h] [rbp-30h] BYREF
  const unsigned __int16 *v19; // [rsp+30h] [rbp-28h] BYREF
  __int64 *v20; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v5 = 0LL;
  v20 = 0LL;
  v10 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  v17 = v10;
  if ( v10 )
  {
    v12 = CReplaceAppointmentOperation::CReplaceAppointmentOperation((CReplaceAppointmentOperation *)v10);
    Microsoft::WRL::ComPtr<CReplaceAppointmentOperation>::Attach(&v20, v12);
    v13 = *a4;
    v17 = 0LL;
    v5 = v20;
    v14 = *a3;
    v19 = v13;
    v15 = *a5;
    v18 = *a2;
    Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::operator=(v20 + 8, v15);
    Microsoft::WRL::ComPtr<IStream>::operator=(v5 + 7, v14);
    v11 = Windows::Internal::String::Initialize<unsigned short const *>((Windows::Internal::String *)(v5 + 10), &v18);
    if ( v11 >= 0 )
    {
      v11 = Windows::Internal::String::Initialize<unsigned short const *>((Windows::Internal::String *)(v5 + 11), &v19);
      if ( v11 >= 0 )
        v11 = Microsoft::WRL::ComPtr<CReplaceAppointmentOperation>::CopyTo<Windows::ApplicationModel::Appointments::AppointmentsProvider::IReplaceAppointmentOperation>(
                (__int64)&v20,
                a1);
    }
  }
  else
  {
    v11 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v17);
  if ( v5 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Appointments::AppointmentsProvider::IReplaceAppointmentOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(v5);
  return (unsigned int)v11;
}
