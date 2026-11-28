/*
 * XREFs of ?OnTranslateAccelerator@CReadingPaneCallback@@UEAAJPEBUtagMSG@@PEAJ@Z @ 0x18040A390
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?IsVK_TABCycler@@YAHPEAUtagMSG@@@Z @ 0x18012BF04 (-IsVK_TABCycler@@YAHPEAUtagMSG@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CReadingPaneCallback::OnTranslateAccelerator(CReadingPaneCallback *this, struct tagMSG *a2, int *a3)
{
  UINT message; // edx
  int v7; // eax
  void *v8; // rdi
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 1;
  if ( (unsigned int)IsVK_TABCycler(a2) && (message = a2->message, message - 256 <= 1) )
  {
    PostMessageW(*((HWND *)this + 4), message, a2->wParam, a2->lParam);
    *a3 = 0;
  }
  else if ( IUnknown_QueryService(
              *((IUnknown **)this + 2),
              (const GUID *const)&SID_STopLevelBrowser,
              &GUID_68284faa_6a48_11d0_8c78_00c04fd918b4,
              &ppvOut) >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(void *, struct tagMSG *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, a2);
    v8 = ppvOut;
    *a3 = v7;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return 0LL;
}
