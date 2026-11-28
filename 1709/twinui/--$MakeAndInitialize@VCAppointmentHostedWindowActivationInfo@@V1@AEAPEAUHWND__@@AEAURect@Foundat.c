/*
 * XREFs of ??$MakeAndInitialize@VCAppointmentHostedWindowActivationInfo@@V1@AEAPEAUHWND__@@AEAURect@Foundation@Windows@@AEAW4Placement@Popups@UI@5@@Details@WRL@Microsoft@@YAJPEAPEAVCAppointmentHostedWindowActivationInfo@@AEAPEAUHWND__@@AEAURect@Foundation@Windows@@AEAW4Placement@Popups@UI@7@@Z @ 0x180186838
 * Callers:
 *     ??$MakeAndInitialize@VCAppointmentHostedWindowActivationInfo@@V1@AEAPEAUHWND__@@AEBURect@Foundation@Windows@@AEAW4Placement@Popups@UI@5@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@AEBURect@Foundation@Windows@@AEAW4Placement@Popups@UI@7@@Z @ 0x180186924 (--$MakeAndInitialize@VCAppointmentHostedWindowActivationInfo@@V1@AEAPEAUHWND__@@AEBURect@Foundat.c)
 *     _lambda_fb2fc13fda0b181029007991cf771f9e_::operator() @ 0x1801891BC (_lambda_fb2fc13fda0b181029007991cf771f9e_--operator().c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CAppointmentHostedWindowActivationInfo@@QEAA@XZ @ 0x180188254 (--0CAppointmentHostedWindowActivationInfo@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAXPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x180189B08 (-Attach@-$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAXPEAVCAppointmentH.c)
 *     ?InternalRelease@?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18018B9CC (-InternalRelease@-$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAppointmentHostedWindowActivationInfo,CAppointmentHostedWindowActivationInfo,HWND__ * &,Windows::Foundation::Rect &,enum Windows::UI::Popups::Placement &>(
        CAppointmentHostedWindowActivationInfo **result,
        HWND__ **<args_0>,
        const Windows::Foundation::Rect *<args_1>,
        Windows::UI::Popups::Placement *<args_2>)
{
  unsigned int v6; // ebx
  CAppointmentHostedWindowActivationInfo *v9; // rax
  CAppointmentHostedWindowActivationInfo *v10; // rax
  CAppointmentHostedWindowActivationInfo *ptr; // rcx
  Windows::UI::Popups::Placement v12; // eax
  HWND__ *v13; // rdx
  Windows::Foundation::Rect v14; // xmm0
  signed __int64 rawValue; // rax
  signed __int64 v16; // rtt
  Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo> object; // [rsp+50h] [rbp+8h] BYREF

  v6 = 0;
  *result = 0LL;
  v9 = (CAppointmentHostedWindowActivationInfo *)operator new(0xE8uLL, &std::nothrow);
  if ( v9 )
  {
    CAppointmentHostedWindowActivationInfo::CAppointmentHostedWindowActivationInfo(v9);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::Attach(&object, v10);
    ptr = object.ptr_;
    v12 = *<args_2>;
    v13 = *<args_0>;
    object.ptr_->_deferralType = None;
    ptr->_iWidth = 320;
    ptr->_iHeight = 400;
    v14 = *<args_1>;
    ptr->_placement = v12;
    ptr->_hwnd = v13;
    ptr->_rcSelection = v14;
    rawValue = ptr->refCount_.rawValue;
    while ( rawValue >= 0 )
    {
      v16 = rawValue;
      rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&ptr->refCount_, rawValue + 1, rawValue);
      if ( v16 == rawValue )
        goto LABEL_8;
    }
    _InterlockedIncrement((volatile signed __int32 *)(2 * rawValue + 16));
LABEL_8:
    *result = object.ptr_;
    Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
