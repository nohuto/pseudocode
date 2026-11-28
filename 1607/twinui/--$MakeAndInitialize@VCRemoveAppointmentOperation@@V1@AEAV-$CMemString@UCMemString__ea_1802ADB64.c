/*
 * XREFs of ??$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AEAV2@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJPEAPEAVCRemoveAppointmentOperation@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@1$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x1802ADB64
 * Callers:
 *     _lambda_3c8db86888db6e0072050c9bcd035c12_::operator() @ 0x1802B0140 (_lambda_3c8db86888db6e0072050c9bcd035c12_--operator().c)
 * Callees:
 *     ??$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z @ 0x180156AF0 (--$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18027C700 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ??0CRemoveAppointmentOperation@@QEAA@XZ @ 0x1802AF72C (--0CRemoveAppointmentOperation@@QEAA@XZ.c)
 *     ??4?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x1802AFF98 (--4-$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVCAppointmen.c)
 *     ?Attach@?$ComPtr@VCRemoveAppointmentOperation@@@WRL@Microsoft@@QEAAXPEAVCRemoveAppointmentOperation@@@Z @ 0x1802B0ED4 (-Attach@-$ComPtr@VCRemoveAppointmentOperation@@@WRL@Microsoft@@QEAAXPEAVCRemoveAppointmentOperat.c)
 *     ?InternalRelease@?$ComPtr@VCRemoveAppointmentOperation@@@WRL@Microsoft@@IEAAKXZ @ 0x1802B36EC (-InternalRelease@-$ComPtr@VCRemoveAppointmentOperation@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CRemoveAppointmentOperation,CRemoveAppointmentOperation,CMemString<CMemString_PolicyCoTaskMem> &,CMemString<CMemString_PolicyCoTaskMem> &,CAppointmentHostedWindowActivationInfo *>(
        volatile signed __int64 **a1,
        const unsigned __int16 **a2,
        const unsigned __int16 **a3,
        __int64 *a4)
{
  unsigned int v4; // edi
  void *v9; // rax
  int v10; // eax
  CRemoveAppointmentOperation *v12; // rax
  const unsigned __int16 *v13; // rax
  volatile signed __int64 *v14; // rbx
  __int64 v15; // rdx
  const unsigned __int16 *v16; // rax
  volatile int *v17; // rdx
  signed __int64 v18; // rax
  signed __int64 v19; // rtt
  void *v20; // [rsp+20h] [rbp-20h] BYREF
  const unsigned __int16 *v21; // [rsp+28h] [rbp-18h] BYREF
  const unsigned __int16 *v22; // [rsp+30h] [rbp-10h] BYREF
  volatile signed __int64 *v23; // [rsp+60h] [rbp+20h] BYREF

  v4 = 0;
  *a1 = 0LL;
  v23 = 0LL;
  v9 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v20 = v9;
  if ( !v9 )
  {
    v10 = -2147024882;
LABEL_3:
    v4 = v10;
    goto LABEL_4;
  }
  v12 = CRemoveAppointmentOperation::CRemoveAppointmentOperation((CRemoveAppointmentOperation *)v9);
  Microsoft::WRL::ComPtr<CRemoveAppointmentOperation>::Attach(&v23, v12);
  v13 = *a3;
  v14 = v23;
  v15 = *a4;
  v22 = v13;
  v16 = *a2;
  v20 = 0LL;
  v21 = v16;
  Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::operator=(v23 + 7, v15);
  v10 = Windows::Internal::String::Initialize<unsigned short const *>((Windows::Internal::String *)(v14 + 8), &v21);
  if ( v10 < 0 )
    goto LABEL_3;
  v10 = Windows::Internal::String::Initialize<unsigned short const *>((Windows::Internal::String *)(v14 + 9), &v22);
  if ( v10 < 0 )
    goto LABEL_3;
  if ( v14 )
  {
    v18 = *((_QWORD *)v14 + 6);
    while ( v18 >= 0 )
    {
      if ( (_DWORD)v18 != 0x7FFFFFFF )
      {
        v19 = v18;
        v18 = _InterlockedCompareExchange64(v14 + 6, v18 + 1, v18);
        if ( v19 != v18 )
          continue;
      }
      goto LABEL_14;
    }
    Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details *)(2 * v18 + 16), v17);
LABEL_14:
    v14 = v23;
  }
  *a1 = v14;
LABEL_4:
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v20);
  Microsoft::WRL::ComPtr<CRemoveAppointmentOperation>::InternalRelease(&v23);
  return v4;
}
