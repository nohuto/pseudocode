/*
 * XREFs of ?UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z @ 0x180078A8C
 * Callers:
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x18007828C (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     ?_OnSize@CDesktopBrowser@@IEAAJ_K@Z @ 0x1800787BC (-_OnSize@CDesktopBrowser@@IEAAJ_K@Z.c)
 *     ?OnViewWindowCreated@CDesktopBrowser@@UEAAJPEAUHWND__@@@Z @ 0x180079690 (-OnViewWindowCreated@CDesktopBrowser@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?GetViewRectsMinusToolbar@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z @ 0x180078CD8 (-GetViewRectsMinusToolbar@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z.c)
 *     ?SetWorkAreasWithDPI@CDesktopBrowser@@IEAAJPEAUHWND__@@IPEAUtagRECT@@@Z @ 0x180078D9C (-SetWorkAreasWithDPI@CDesktopBrowser@@IEAAJPEAUHWND__@@IPEAUtagRECT@@@Z.c)
 *     ?_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ @ 0x180079550 (-_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHMapWindowRects @ 0x1800B9434 (SHMapWindowRects.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CCD24 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@CAX.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800CD134 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180101844 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CDesktopBrowser::UpdateViewSize(CDesktopBrowser *this, char a2, HWND a3)
{
  unsigned int v5; // edx
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rcx
  int v10; // ebx
  struct DiagnosticsInfo *v12; // [rsp+20h] [rbp-E0h]
  int v13[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v14; // [rsp+4Ch] [rbp-B4h]
  unsigned int v15[2]; // [rsp+50h] [rbp-B0h] BYREF
  const char *v16; // [rsp+58h] [rbp-A8h]
  const char *v17; // [rsp+60h] [rbp-A0h]
  __int16 v18; // [rsp+68h] [rbp-98h]
  tagRECT Rect; // [rsp+70h] [rbp-90h] BYREF
  struct tagRECT v20; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  if ( !a2 )
    CDesktopBrowser::_HandleMonSetupChange(this);
  GetClientRect(*((HWND *)this + 18), &Rect);
  SetWindowPos(*((HWND *)this + 19), 0LL, Rect.left, Rect.top, Rect.right - Rect.left, Rect.bottom - Rect.top, 0x14u);
  v5 = *((_DWORD *)this + 80);
  if ( v5 >= 0x10 || !CDesktopBrowser::GetViewRectsMinusToolbar(this, v5, &v20) )
    return 0LL;
  SHMapWindowRects(a3, *((HWND *)this + 19));
  *(_QWORD *)v15 = retaddr;
  v16 = "shell\\shell32\\unicpp\\desktop.cpp";
  v17 = "SetWorkAreasWithDPI";
  LOBYTE(v6) = 2;
  v18 = 2192;
  wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsageToService(v7, v6, 1LL);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v13);
  v8 = CDesktopBrowser::SetWorkAreasWithDPI(this, a3, *((_DWORD *)this + 80), &v20);
  v10 = v8;
  if ( v8 < 0 )
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x893,
      (unsigned int)"shell\\shell32\\unicpp\\desktop.cpp",
      (const char *)(unsigned int)v8,
      (int)v12);
  else
    v10 = 0;
  if ( v10 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v10,
      (int)v13,
      (struct wil::ThreadErrorContext *)0x31C5E6,
      (unsigned int)v15,
      v12);
  if ( *(_QWORD *)v13 )
  {
    v9 = v14;
    *(_DWORD *)(*(_QWORD *)v13 + 16LL) = v14;
  }
  if ( v10 >= 0 )
  {
    wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsageToService(v9, 0LL, 1LL);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x896,
    (unsigned int)"shell\\shell32\\unicpp\\desktop.cpp",
    (const char *)(unsigned int)v10,
    (int)v12);
  return (unsigned int)v10;
}
