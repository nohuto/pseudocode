/*
 * XREFs of ??$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AEAV2@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJPEAPEAVCRemoveAppointmentOperation@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@1$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x180186C94
 * Callers:
 *     _lambda_fb2fc13fda0b181029007991cf771f9e_::operator() @ 0x1801891BC (_lambda_fb2fc13fda0b181029007991cf771f9e_--operator().c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CRemoveAppointmentOperation@@QEAA@XZ @ 0x180188668 (--0CRemoveAppointmentOperation@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCRemoveAppointmentOperation@@@WRL@Microsoft@@QEAAXPEAVCRemoveAppointmentOperation@@@Z @ 0x180189B34 (-Attach@-$ComPtr@VCRemoveAppointmentOperation@@@WRL@Microsoft@@QEAAXPEAVCRemoveAppointmentOperat.c)
 *     ?InternalRelease@?$ComPtr@VCRemoveAppointmentOperation@@@WRL@Microsoft@@IEAAKXZ @ 0x18018B9EC (-InternalRelease@-$ComPtr@VCRemoveAppointmentOperation@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CRemoveAppointmentOperation@@QEAAJPEBG0PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x18018CC58 (-RuntimeClassInitialize@CRemoveAppointmentOperation@@QEAAJPEBG0PEAVCAppointmentHostedWindowActiv.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CRemoveAppointmentOperation,CRemoveAppointmentOperation,CMemString<CMemString_PolicyCoTaskMem> &,CMemString<CMemString_PolicyCoTaskMem> &,CAppointmentHostedWindowActivationInfo *>(
        CRemoveAppointmentOperation **result,
        CMemString<CMemString_PolicyCoTaskMem> *<args_0>,
        CMemString<CMemString_PolicyCoTaskMem> *<args_1>,
        CAppointmentHostedWindowActivationInfo **<args_2>)
{
  CRemoveAppointmentOperation *v8; // rax
  int v9; // edi
  CRemoveAppointmentOperation *v10; // rax
  CAppointmentHostedWindowActivationInfo *v11; // r9
  CRemoveAppointmentOperation *ptr; // rbx
  signed __int64 rawValue; // rax
  signed __int64 v14; // rtt
  Microsoft::WRL::ComPtr<CRemoveAppointmentOperation> object; // [rsp+40h] [rbp+8h] BYREF

  *result = 0LL;
  v8 = (CRemoveAppointmentOperation *)operator new(0x68uLL, &std::nothrow);
  if ( v8 )
  {
    CRemoveAppointmentOperation::CRemoveAppointmentOperation(v8);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<CRemoveAppointmentOperation>::Attach(&object, v10);
    v11 = *<args_2>;
    ptr = object.ptr_;
    v9 = CRemoveAppointmentOperation::RuntimeClassInitialize(object.ptr_, <args_0>->_psz, <args_1>->_psz, v11);
    if ( v9 >= 0 )
    {
      if ( ptr )
      {
        rawValue = ptr->refCount_.rawValue;
        while ( rawValue >= 0 )
        {
          v14 = rawValue;
          rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&ptr->refCount_, rawValue + 1, rawValue);
          if ( v14 == rawValue )
            goto LABEL_10;
        }
        _InterlockedIncrement((volatile signed __int32 *)(2 * rawValue + 16));
LABEL_10:
        ptr = object.ptr_;
      }
      *result = ptr;
      v9 = 0;
    }
    Microsoft::WRL::ComPtr<CRemoveAppointmentOperation>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
