/*
 * XREFs of ??$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AEAUDateTime@Foundation@Windows@@AEAV2@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJPEAPEAVCRemoveAppointmentOperation@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AEAUDateTime@Foundation@Windows@@1$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x180186BB4
 * Callers:
 *     _lambda_fb2fc13fda0b181029007991cf771f9e_::operator() @ 0x1801891BC (_lambda_fb2fc13fda0b181029007991cf771f9e_--operator().c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CRemoveAppointmentOperation@@QEAA@XZ @ 0x180188668 (--0CRemoveAppointmentOperation@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCRemoveAppointmentOperation@@@WRL@Microsoft@@QEAAXPEAVCRemoveAppointmentOperation@@@Z @ 0x180189B34 (-Attach@-$ComPtr@VCRemoveAppointmentOperation@@@WRL@Microsoft@@QEAAXPEAVCRemoveAppointmentOperat.c)
 *     ?InternalRelease@?$ComPtr@VCRemoveAppointmentOperation@@@WRL@Microsoft@@IEAAKXZ @ 0x18018B9EC (-InternalRelease@-$ComPtr@VCRemoveAppointmentOperation@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CRemoveAppointmentOperation@@QEAAJPEBGUDateTime@Foundation@Windows@@0PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x18018CCC0 (-RuntimeClassInitialize@CRemoveAppointmentOperation@@QEAAJPEBGUDateTime@Foundation@Windows@@0PEA.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CRemoveAppointmentOperation,CRemoveAppointmentOperation,CMemString<CMemString_PolicyCoTaskMem> &,Windows::Foundation::DateTime &,CMemString<CMemString_PolicyCoTaskMem> &,CAppointmentHostedWindowActivationInfo *>(
        CRemoveAppointmentOperation **result,
        CMemString<CMemString_PolicyCoTaskMem> *<args_0>,
        Windows::Foundation::DateTime *<args_1>,
        CMemString<CMemString_PolicyCoTaskMem> *<args_2>,
        CAppointmentHostedWindowActivationInfo **<args_3>)
{
  CRemoveAppointmentOperation *v9; // rax
  int v10; // edi
  CRemoveAppointmentOperation *v11; // rax
  wchar_t *psz; // r9
  CRemoveAppointmentOperation *ptr; // rbx
  signed __int64 rawValue; // rax
  signed __int64 v15; // rtt
  Microsoft::WRL::ComPtr<CRemoveAppointmentOperation> object; // [rsp+50h] [rbp+8h] BYREF

  *result = 0LL;
  v9 = (CRemoveAppointmentOperation *)operator new(0x68uLL, &std::nothrow);
  if ( v9 )
  {
    CRemoveAppointmentOperation::CRemoveAppointmentOperation(v9);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<CRemoveAppointmentOperation>::Attach(&object, v11);
    psz = <args_2>->_psz;
    ptr = object.ptr_;
    v10 = CRemoveAppointmentOperation::RuntimeClassInitialize(
            object.ptr_,
            <args_0>->_psz,
            (Windows::Foundation::DateTime)<args_1>->UniversalTime,
            psz,
            *<args_3>);
    if ( v10 >= 0 )
    {
      if ( ptr )
      {
        rawValue = ptr->refCount_.rawValue;
        while ( rawValue >= 0 )
        {
          v15 = rawValue;
          rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&ptr->refCount_, rawValue + 1, rawValue);
          if ( v15 == rawValue )
            goto LABEL_10;
        }
        _InterlockedIncrement((volatile signed __int32 *)(2 * rawValue + 16));
LABEL_10:
        ptr = object.ptr_;
      }
      *result = ptr;
      v10 = 0;
    }
    Microsoft::WRL::ComPtr<CRemoveAppointmentOperation>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
