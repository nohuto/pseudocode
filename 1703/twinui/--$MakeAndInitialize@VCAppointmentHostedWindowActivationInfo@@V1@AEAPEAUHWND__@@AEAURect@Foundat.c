/*
 * XREFs of ??$MakeAndInitialize@VCAppointmentHostedWindowActivationInfo@@V1@AEAPEAUHWND__@@AEAURect@Foundation@Windows@@AEAW4Placement@Popups@UI@5@@Details@WRL@Microsoft@@YAJPEAPEAVCAppointmentHostedWindowActivationInfo@@AEAPEAUHWND__@@AEAURect@Foundation@Windows@@AEAW4Placement@Popups@UI@7@@Z @ 0x1801A71CC
 * Callers:
 *     ??$MakeAndInitialize@VCAppointmentHostedWindowActivationInfo@@V1@AEAPEAUHWND__@@AEBURect@Foundation@Windows@@AEAW4Placement@Popups@UI@5@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@AEBURect@Foundation@Windows@@AEAW4Placement@Popups@UI@7@@Z @ 0x1801A72B8 (--$MakeAndInitialize@VCAppointmentHostedWindowActivationInfo@@V1@AEAPEAUHWND__@@AEBURect@Foundat.c)
 *     _lambda_0b3c22d4557baadd561146870ec5a239_::operator() @ 0x1801A9BEC (_lambda_0b3c22d4557baadd561146870ec5a239_--operator().c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18018D1C0 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ??0CAppointmentHostedWindowActivationInfo@@QEAA@XZ @ 0x1801A8E1C (--0CAppointmentHostedWindowActivationInfo@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAXPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x1801AA670 (-Attach@-$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAXPEAVCAppointmentH.c)
 *     ?InternalRelease@?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1801ACC28 (-InternalRelease@-$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAppointmentHostedWindowActivationInfo,CAppointmentHostedWindowActivationInfo,HWND__ * &,Windows::Foundation::Rect &,enum Windows::UI::Popups::Placement &>(
        CAppointmentHostedWindowActivationInfo **ppvObject,
        HWND__ **arg1,
        const Windows::Foundation::Rect *arg2,
        Windows::UI::Popups::Placement *arg3)
{
  unsigned int v4; // ebx
  CAppointmentHostedWindowActivationInfo *v9; // rax
  CAppointmentHostedWindowActivationInfo *v10; // rax
  CAppointmentHostedWindowActivationInfo *ptr; // rcx
  Windows::UI::Popups::Placement v12; // eax
  HWND__ *v13; // rdx
  Windows::Foundation::Rect v14; // xmm0
  signed __int64 rawValue; // rax
  signed __int64 v16; // rtt
  Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo> object; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v9 = (CAppointmentHostedWindowActivationInfo *)operator new(0xC0uLL, &std::nothrow);
  if ( v9 )
  {
    CAppointmentHostedWindowActivationInfo::CAppointmentHostedWindowActivationInfo(v9);
    Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::Attach(&object, v10);
    ptr = object.ptr_;
    v12 = *arg3;
    v13 = *arg1;
    object.ptr_->_deferralType = None;
    ptr->_iWidth = 320;
    ptr->_iHeight = 400;
    v14 = *arg2;
    ptr->_placement = v12;
    ptr->_hwnd = v13;
    ptr->_rcSelection = v14;
    rawValue = ptr->refCount_.rawValue;
    while ( rawValue >= 0 )
    {
      if ( (_DWORD)rawValue != 0x7FFFFFFF )
      {
        v16 = rawValue;
        rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&ptr->refCount_, rawValue + 1, rawValue);
        if ( v16 != rawValue )
          continue;
      }
      goto LABEL_8;
    }
    Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * rawValue + 16));
LABEL_8:
    *ppvObject = object.ptr_;
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::InternalRelease(&object);
  return v4;
}
