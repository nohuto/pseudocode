/*
 * XREFs of ?_RedrawFrame@CDUIViewFrame@@AEAAXXZ @ 0x18009A430
 * Callers:
 *     ?_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z @ 0x18009A190 (-_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180025160 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CDUIViewFrame::_RedrawFrame(CDUIViewFrame *this)
{
  void *v2; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0LL;
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 12),
         (const GUID *const)&SID_SDelayedVisibility,
         &GUID_68a4fdba_a48a_4a86_a329_1b69b9b19e89,
         &v2) >= 0
    && (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)v2 + 32LL))(v2) )
  {
    if ( !*((_QWORD *)this + 18) )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v2 + 24LL))(v2);
  }
  else
  {
    UpdateWindow(*((HWND *)this + 11));
  }
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v2);
}
