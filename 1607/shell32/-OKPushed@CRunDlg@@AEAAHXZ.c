/*
 * XREFs of ?OKPushed@CRunDlg@@AEAAHXZ @ 0x180138948
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180138E10 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18003096C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UITelemetryCorrelationVector@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180030A70 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithGITSite@@U-$InterfaceList@U_ea_180030A70.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x1800749F0 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     FreeMRUList @ 0x180091734 (FreeMRUList.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A3F30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??0?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180137E44 (--0-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?Stop@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180137EEC (-Stop@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Destroy@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180138054 (-Destroy@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ??1?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801380A0 (--1-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?StartActivityWithCorrelationVector@Execute@RunDialogLoggingTelemetry@@QEAAXPEBD_N@Z @ 0x180138418 (-StartActivityWithCorrelationVector@Execute@RunDialogLoggingTelemetry@@QEAAXPEBD_N@Z.c)
 *     ?OpenRunDlgMRU@@YAPEAXXZ @ 0x18013927C (-OpenRunDlgMRU@@YAPEAXXZ.c)
 *     AddMRUStringW @ 0x1801394DC (AddMRUStringW.c)
 *     ShellExecCmdLineWithSite @ 0x180139538 (ShellExecCmdLineWithSite.c)
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z @ 0x180139774 (-ChainSite@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@P.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x1801397BC (--$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJ.c)
 *     ?PromptForMedia@@YAHPEAUHWND__@@PEBG@Z @ 0x18013984C (-PromptForMedia@@YAHPEAUHWND__@@PEBG@Z.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAVTraceLoggingCorrelationVector@@@Z @ 0x1801398E0 (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorServic.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAD$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@@Z @ 0x18014C780 (-Increment@TelemetryCorrelationVectorServiceProvider@@SA-AV-$unique_any_t@V-$unique_ea_18014C780.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall CRunDlg::OKPushed(CRunDlg *this)
{
  int v2; // r15d
  int v3; // r14d
  const char *v4; // rbx
  int v5; // eax
  void *v6; // rbx
  HWND Window; // r12
  int v8; // eax
  int v9; // edi
  LPARAM v10; // rax
  int v11; // eax
  void *v12; // rdi
  volatile int *v13; // rdx
  HWND v15; // rcx
  HWND DlgItem; // rax
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  void *v18; // [rsp+48h] [rbp-B8h] BYREF
  LPARAM lParam[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v20; // [rsp+60h] [rbp-A0h]
  unsigned __int16 *v21; // [rsp+68h] [rbp-98h]
  __int64 v22; // [rsp+70h] [rbp-90h]
  int v23; // [rsp+78h] [rbp-88h]
  int v24; // [rsp+7Ch] [rbp-84h]
  _QWORD v25[40]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR String[264]; // [rsp+1C0h] [rbp+C0h] BYREF
  WCHAR v27[64]; // [rsp+3D0h] [rbp+2D0h] BYREF
  unsigned __int16 v28[264]; // [rsp+450h] [rbp+350h] BYREF

  if ( (*((_BYTE *)this + 64) & 1) != 0 )
    return 1LL;
  GetDlgItemTextW(*((HWND *)this + 2), 12298, String, 260);
  PathRemoveBlanksW(String);
  SHExpandEnvironmentStringsW(String, v28, 260LL);
  v2 = -510;
  if ( (*((_BYTE *)this + 56) & 0x40) != 0 && !IsDlgButtonChecked(*((HWND *)this + 2), 12307) )
    v2 = -511;
  v3 = -2147467259;
  TelemetryCorrelationVectorServiceProvider::Make(&v18, (char *)this + 96);
  v4 = *(const char **)TelemetryCorrelationVectorServiceProvider::Increment((char **)&pv);
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<RunDialogLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v25,
    (__int64)"Execute");
  v25[0] = &RunDialogLoggingTelemetry::Execute::`vftable';
  RunDialogLoggingTelemetry::Execute::StartActivityWithCorrelationVector(
    (RunDialogLoggingTelemetry::Execute *)v25,
    v4,
    v2 == -511);
  if ( pv )
    CoTaskMemFree(pv);
  v5 = PromptForMedia(*((HWND *)this + 2), v28);
  v6 = v18;
  if ( v5 )
  {
    GetWindowTextW(*((HWND *)this + 2), v27, 64);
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
    v8 = *((_DWORD *)this + 14);
    v9 = 56;
    if ( (v8 & 4) != 0 )
      v9 = 57;
    if ( (v8 & 0x30) == 0x10 && IsDlgButtonChecked(*((HWND *)this + 2), 12306) == 1 )
      v9 |= 4u;
    v10 = *((_QWORD *)this + 2);
    lParam[1] = 0LL;
    lParam[0] = v10;
    v20 = v2;
    v21 = v28;
    v22 = *((_QWORD *)this + 4);
    v23 = 1;
    v24 = v9;
    v11 = SendMessageW(Window, 0x4Eu, 0LL, (LPARAM)lParam);
    if ( v11 )
    {
      if ( v11 == 1 )
        v3 = 0;
    }
    else if ( v2 == -511 )
    {
      v3 = -2147418113;
    }
    else
    {
      v18 = 0LL;
      LODWORD(pv) = 0;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v18);
      Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,IUnknown,enum EC_HOST_UI_MODE>(&v18, &pv);
      TelemetryCorrelationVectorServiceProvider::ChainSite(&pv, v6, v18);
      v3 = ShellExecCmdLineWithSite(pv, Window, v28, *((_QWORD *)this + 4), 1);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&pv);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v18);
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
      v18 = 0LL;
      SHProcessMessagesUntilEventsEx(v15, &v18, 0, 0x12Cu, 0x40u, 0);
      SetForegroundWindow(*((HWND *)this + 2));
    }
    DlgItem = GetDlgItem(*((HWND *)this + 2), 12298);
    SetFocus(DlgItem);
  }
  else
  {
    v12 = OpenRunDlgMRU();
    if ( v12 )
    {
      StringCchCatW(String, 262LL, (char *)L"\\1");
      AddMRUStringW(v12, String);
      FreeMRUList((__int64)v12);
    }
  }
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v25, v3);
  v25[0] = &RunDialogLoggingTelemetry::Execute::`vftable';
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v25);
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<RunDialogLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v25);
  if ( v6 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ITelemetryCorrelationVector,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (__int64)v6,
      v13);
  return v3 >= 0;
}
