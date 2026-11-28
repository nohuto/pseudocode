/*
 * XREFs of ?_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z @ 0x180077CE4
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180075740 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1800776EC (-_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?_CreateDesktopView@CDesktopBrowser@@IEAAJXZ @ 0x180077794 (-_CreateDesktopView@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ @ 0x180077C88 (-_UpdateShouldLaunchEverythingMaximized@CDesktopBrowser@@IEAAXXZ.c)
 *     ?ZOrderManager_Create@@YAJPEAPEAUIZOrderManager@@@Z @ 0x1800DBD70 (-ZOrderManager_Create@@YAJPEAPEAUIZOrderManager@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDesktopBrowser::_OnCreate(CDesktopBrowser *this, const struct tagCREATESTRUCTW *a2)
{
  CDesktopBrowser *v3; // rcx
  int DesktopView; // esi
  HWND Listview; // rax
  tagGESTURECONFIG pGestureConfig; // [rsp+30h] [rbp-38h] BYREF

  DesktopView = ZOrderManager_Create((struct IZOrderManager **)this + 120);
  if ( DesktopView >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 117) + 32LL))(
      *((_QWORD *)this + 117),
      (char *)this + 232);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 117) + 40LL))(
      *((_QWORD *)this + 117),
      *((_QWORD *)this + 18));
    DesktopView = CDesktopBrowser::_CreateDesktopView(this);
    if ( DesktopView >= 0 )
      SendMessageW(*((HWND *)this + 18), 0x128u, 0x10001uLL, 0LL);
    SHGetThreadRef((IUnknown **)this + 28);
    SetPropW(*((HWND *)this + 18), L"AllowConsentToStealFocus", HANDLE_FLAG_INHERIT);
    SetPropW(*((HWND *)this + 18), L"NonRudeHWND", HANDLE_FLAG_INHERIT);
    SetPropW(*((HWND *)this + 18), L"DesktopWindow", HANDLE_FLAG_INHERIT);
    (*(void (__fastcall **)(_QWORD, CDesktopBrowser *))(**((_QWORD **)this + 21) + 24LL))(*((_QWORD *)this + 21), this);
  }
  Listview = (HWND)CDesktopBrowser::_GetListview(v3, *((HWND *)this + 19));
  pGestureConfig.dwWant = 0;
  pGestureConfig.dwID = 3;
  pGestureConfig.dwBlock = 1;
  SetGestureConfig(Listview, 0, 1u, &pGestureConfig, 0xCu);
  (*(void (__fastcall **)(_QWORD, CDesktopBrowser *))(**((_QWORD **)this + 21) + 24LL))(*((_QWORD *)this + 21), this);
  if ( !WTSRegisterSessionNotification(*((HWND *)this + 18), 0) )
    SetTimer(*((HWND *)this + 18), 4uLL, 0x1388u, 0LL);
  CDesktopBrowser::_UpdateShouldLaunchEverythingMaximized((HWND *)this);
  return (unsigned int)DesktopView;
}
