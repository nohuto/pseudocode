/*
 * XREFs of ?OKPushed@CRunDlg@@AEAAHXZ @ 0x18014BFEC
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18014C440 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x18006C940 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800AAB08 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800AAB54 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B6514 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     FreeMRUList @ 0x1800DBEF4 (FreeMRUList.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800F1970 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UITelemetryCorrelationVector@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180126330 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithGITSite@@U-$InterfaceList@U_ea_180126330.c)
 *     ??$?0_N@Execute@RunDialogLoggingTelemetry@@AEAA@U?$integral_constant@D$00@wistd@@PEBD$$QEA_N@Z @ 0x18014B898 (--$-0_N@Execute@RunDialogLoggingTelemetry@@AEAA@U-$integral_constant@D$00@wistd@@PEBD$$QEA_N@Z.c)
 *     ??1?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x18014BA94 (--1-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?OpenRunDlgMRU@@YAPEAXXZ @ 0x18014C858 (-OpenRunDlgMRU@@YAPEAXXZ.c)
 *     AddMRUStringW @ 0x18014CA80 (AddMRUStringW.c)
 *     ShellExecCmdLineWithSite @ 0x18014CAEC (ShellExecCmdLineWithSite.c)
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z @ 0x18014CD28 (-ChainSite@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@P.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x18014CE9C (--$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJ.c)
 *     ?PromptForMedia@@YAHPEAUHWND__@@PEBG@Z @ 0x18014CF3C (-PromptForMedia@@YAHPEAUHWND__@@PEBG@Z.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAD$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@@Z @ 0x18014CFD0 (-Increment@TelemetryCorrelationVectorServiceProvider@@SA-AV-$unique_any_t@V-$unique_ea_18014CFD0.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAVTraceLoggingCorrelationVector@@@Z @ 0x18014D010 (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorServic.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall CRunDlg::OKPushed(CRunDlg *this)
{
  int v2; // r14d
  signed int v3; // esi
  const CHAR **v4; // rax
  __int64 v5; // rdx
  HWND Window; // r12
  int v7; // ecx
  int v8; // r15d
  LPARAM v9; // rax
  int v10; // eax
  void *v11; // rdi
  HWND v13; // rcx
  HWND DlgItem; // rax
  __int64 v15; // [rsp+48h] [rbp-C0h] BYREF
  CSafeServiceSite *v16; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-B0h] BYREF
  LPARAM lParam[2]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v19; // [rsp+70h] [rbp-98h]
  unsigned __int16 *v20; // [rsp+78h] [rbp-90h]
  __int64 v21; // [rsp+80h] [rbp-88h]
  int v22; // [rsp+88h] [rbp-80h]
  int v23; // [rsp+8Ch] [rbp-7Ch]
  volatile signed __int32 *v24; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v25[40]; // [rsp+98h] [rbp-70h] BYREF
  WCHAR String[264]; // [rsp+1D8h] [rbp+D0h] BYREF
  unsigned __int16 v27[264]; // [rsp+3E8h] [rbp+2E0h] BYREF
  WCHAR v28[64]; // [rsp+5F8h] [rbp+4F0h] BYREF

  if ( (*((_BYTE *)this + 64) & 1) != 0 )
    return 1LL;
  GetDlgItemTextW(*((HWND *)this + 2), 12298, String, 260);
  PathRemoveBlanksW(String);
  SHExpandEnvironmentStringsW(String, v27, 260LL);
  v2 = -510;
  if ( (*((_BYTE *)this + 56) & 0x40) != 0 && !IsDlgButtonChecked(*((HWND *)this + 2), 12307) )
    v2 = -511;
  v3 = -2147467259;
  TelemetryCorrelationVectorServiceProvider::Make(&v24, (char *)this + 96);
  LOBYTE(v15) = v2 == -511;
  v4 = (const CHAR **)TelemetryCorrelationVectorServiceProvider::Increment((char **)&pv);
  RunDialogLoggingTelemetry::Execute::Execute(
    (struct wil::details::IFailureCallback *)v25,
    v5,
    *v4,
    (unsigned __int8 *)&v15);
  if ( pv )
    CoTaskMemFree(pv);
  if ( (unsigned int)PromptForMedia(*((HWND *)this + 2), v27) )
  {
    GetWindowTextW(*((HWND *)this + 2), v28, 64);
    SetWindowPos(*((HWND *)this + 2), 0LL, 0, 0, 0, 0, 0x97u);
    Window = GetWindow(*((HWND *)this + 2), 4u);
    if ( Window )
    {
      if ( GetForegroundWindow() == *((HWND *)this + 2) )
        SetActiveWindow(Window);
    }
    else
    {
      Window = (HWND)*((_QWORD *)this + 2);
    }
    SetPropW(*((HWND *)this + 2), L"AllowConsentToStealFocus", HANDLE_FLAG_INHERIT);
    v7 = *((_DWORD *)this + 14);
    v8 = 56;
    if ( (v7 & 4) != 0 )
      v8 = 57;
    if ( (v7 & 0x30) == 0x10 && IsDlgButtonChecked(*((HWND *)this + 2), 12306) == 1 )
      v8 |= 4u;
    v9 = *((_QWORD *)this + 2);
    lParam[1] = 0LL;
    lParam[0] = v9;
    LODWORD(v19) = v2;
    v20 = v27;
    v21 = *((_QWORD *)this + 4);
    v22 = 1;
    v23 = v8;
    v10 = SendMessageW(Window, 0x4Eu, 0LL, (LPARAM)lParam);
    if ( v10 )
    {
      if ( v10 == 1 )
        v3 = 0;
    }
    else if ( v2 == -511 )
    {
      v3 = -2147418113;
    }
    else
    {
      pv = 0LL;
      LODWORD(v16) = 0;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&pv);
      Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,IUnknown,enum EC_HOST_UI_MODE>(&pv, &v16);
      TelemetryCorrelationVectorServiceProvider::ChainSite(&v16, v24, pv);
      v3 = ShellExecCmdLineWithSite(v16, Window, v27, *((_QWORD *)this + 4), 1);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v16);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&pv);
    }
    RemovePropW(*((HWND *)this + 2), L"AllowConsentToStealFocus");
  }
  else
  {
    v3 = -2147023784;
  }
  if ( v3 < 0 )
  {
    SetWindowPos(*((HWND *)this + 2), 0LL, 0, 0, 0, 0, 0x47u);
    if ( !SetForegroundWindow(*((HWND *)this + 2)) )
    {
      pv = 0LL;
      SHProcessMessagesUntilEventsEx(v13, &pv, 0, 0x12Cu, 0x40u, 0);
      SetForegroundWindow(*((HWND *)this + 2));
    }
    DlgItem = GetDlgItem(*((HWND *)this + 2), 12298);
    SetFocus(DlgItem);
  }
  else
  {
    v11 = OpenRunDlgMRU();
    if ( v11 )
    {
      StringCchCatW(String, 262LL, (char *)L"\\1");
      AddMRUStringW(v11, String);
      FreeMRUList((__int64)v11);
    }
  }
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v25, v3);
  v25[0] = &RunDialogLoggingTelemetry::Execute::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy(v25);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)v25);
  if ( v24 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ITelemetryCorrelationVector,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v24);
  return v3 >= 0;
}
