/*
 * XREFs of ?OKPushed@CRunDlg@@AEAAHXZ @ 0x18022C428
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1800EF110 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180048278 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z @ 0x18007D150 (-Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x1800B4264 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UITelemetryCorrelationVector@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B5120 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithGITSite@@U-$InterfaceList@UIServiceProvi.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAD$0A@$$T@details@wil@@@details@wil@@QEAAXPEAD@Z @ 0x1800D311C (-reset@-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??0?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800EEED0 (--0-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?OpenRunDlgMRU@@YAPEAXXZ @ 0x1800EF41C (-OpenRunDlgMRU@@YAPEAXXZ.c)
 *     FreeMRUList @ 0x1800EF53C (FreeMRUList.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z @ 0x1801BF470 (-ChainSite@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@P.c)
 *     ShellExecCmdLineWithSite @ 0x18022AB58 (ShellExecCmdLineWithSite.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x18022B050 (--$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJ.c)
 *     ??1?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18022B178 (--1-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?Destroy@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18022B70C (-Destroy@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAVTraceLoggingCorrelationVector@@@Z @ 0x18022BCB8 (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelatio_ea_18022BCB8.c)
 *     ?PromptForMedia@@YAHPEAUHWND__@@PEBG@Z @ 0x18022C91C (-PromptForMedia@@YAHPEAUHWND__@@PEBG@Z.c)
 *     ?StartActivityWithCorrelationVector@Execute@RunDialogLoggingTelemetry@@QEAAXPEBD_N@Z @ 0x18022CB70 (-StartActivityWithCorrelationVector@Execute@RunDialogLoggingTelemetry@@QEAAXPEBD_N@Z.c)
 *     ?Stop@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18022CDA8 (-Stop@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     AddMRUStringW @ 0x1804B3260 (AddMRUStringW.c)
 */

_BOOL8 __fastcall CRunDlg::OKPushed(CRunDlg *this)
{
  int v3; // r15d
  int v4; // r14d
  CSafeServiceSite *v5; // rdi
  char *v6; // rbx
  HWND Window; // r13
  unsigned int v8; // ebx
  int v9; // eax
  __int64 (__fastcall *v10)(__int64); // rbx
  WCHAR *v11; // r8
  __int64 v12; // rdx
  int v13; // r8d
  __int64 v14; // rax
  WCHAR *v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  char *v18; // rax
  WCHAR v19; // r9
  WCHAR *v20; // rax
  HWND v21; // rcx
  HWND DlgItem; // rax
  BOOL v23; // r14d
  volatile int *v24; // rdx
  __int64 cy; // [rsp+28h] [rbp-D8h]
  char *v26; // [rsp+40h] [rbp-C0h] BYREF
  LPARAM lParam[2]; // [rsp+48h] [rbp-B8h] BYREF
  int v28; // [rsp+58h] [rbp-A8h]
  unsigned __int16 *v29; // [rsp+60h] [rbp-A0h]
  __int64 v30; // [rsp+68h] [rbp-98h]
  int v31; // [rsp+70h] [rbp-90h]
  unsigned int v32; // [rsp+74h] [rbp-8Ch]
  CSafeServiceSite *v33; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v34[40]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR String[264]; // [rsp+1C0h] [rbp+C0h] BYREF
  WCHAR v36[64]; // [rsp+3D0h] [rbp+2D0h] BYREF
  unsigned __int16 v37[264]; // [rsp+450h] [rbp+350h] BYREF

  if ( (*((_BYTE *)this + 64) & 1) != 0 )
    return 1LL;
  GetDlgItemTextW(*((HWND *)this + 2), 12298, String, 260);
  PathRemoveBlanksW(String);
  SHExpandEnvironmentStringsW(String, v37, 260LL);
  v3 = -510;
  if ( (*((_BYTE *)this + 56) & 0x40) != 0 && !IsDlgButtonChecked(*((HWND *)this + 2), 12307) )
    v3 = -511;
  v4 = -2147467259;
  TelemetryCorrelationVectorServiceProvider::Make((__int64 *)&v33, (CRunDlg *)((char *)this + 96));
  v5 = v33;
  v6 = 0LL;
  v26 = 0LL;
  if ( v33 )
  {
    wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,0,std::nullptr_t>>::reset(
      (void **)&v26,
      0LL);
    TelemetryCorrelationVectorServiceProvider::Increment((CSafeServiceSite *)((char *)v5 + 40), &v26);
    v6 = v26;
  }
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<RunDialogLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v34,
    (__int64)"Execute");
  v34[0] = &RunDialogLoggingTelemetry::Execute::`vftable';
  RunDialogLoggingTelemetry::Execute::StartActivityWithCorrelationVector(
    (RunDialogLoggingTelemetry::Execute *)v34,
    v6,
    v3 == -511);
  if ( v6 )
    CoTaskMemFree(v6);
  if ( !(unsigned int)PromptForMedia(*((HWND *)this + 2), v37) )
  {
    v4 = -2147023784;
LABEL_43:
    SetWindowPos(*((HWND *)this + 2), 0LL, 0, 0, 0, 0, 0x47u);
    if ( !SetForegroundWindow(*((HWND *)this + 2)) )
    {
      v26 = 0LL;
      SHProcessMessagesUntilEventsEx(v21, (void **)&v26, 0, 0x12Cu, 0x40u, 0);
      SetForegroundWindow(*((HWND *)this + 2));
    }
    DlgItem = GetDlgItem(*((HWND *)this + 2), 12298);
    SetFocus(DlgItem);
    goto LABEL_46;
  }
  GetWindowTextW(*((HWND *)this + 2), v36, 64);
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
  v8 = (*((_DWORD *)this + 14) & 4 | 0xE0u) >> 2;
  if ( (*((_DWORD *)this + 14) & 0x30) == 0x10 && IsDlgButtonChecked(*((HWND *)this + 2), 12306) == 1 )
    v8 |= 4u;
  lParam[0] = *((_QWORD *)this + 2);
  v28 = v3;
  v29 = v37;
  v30 = *((_QWORD *)this + 4);
  lParam[1] = 0LL;
  v31 = 1;
  v32 = v8;
  v9 = SendMessageW(Window, 0x4Eu, 0LL, (LPARAM)lParam);
  if ( v9 )
  {
    if ( v9 == 1 )
      v4 = 0;
  }
  else if ( v3 == -511 )
  {
    v4 = -2147418113;
  }
  else
  {
    v26 = 0LL;
    LODWORD(v33) = 0;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v26);
    Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,IUnknown,enum EC_HOST_UI_MODE>(&v26, (int *)&v33);
    TelemetryCorrelationVectorServiceProvider::ChainSite((__int64 *)&v33, v5, (struct IUnknown *)v26);
    v4 = ShellExecCmdLineWithSite((HINSTANCE)v33, Window, v37, *((char **)this + 4), 1, cy, v8);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v33);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v26);
  }
  RemovePropW(*((HWND *)this + 2), L"AllowConsentToStealFocus");
  if ( v4 < 0 )
    goto LABEL_43;
  v10 = OpenRunDlgMRU();
  if ( v10 )
  {
    v11 = String;
    v12 = 262LL;
    do
    {
      if ( !*v11 )
        break;
      ++v11;
      --v12;
    }
    while ( v12 );
    v13 = -2147024809;
    if ( v12 )
    {
      v13 = 0;
      v14 = 262 - v12;
    }
    else
    {
      v14 = 0LL;
    }
    if ( v13 >= 0 )
    {
      v15 = &String[v14];
      v16 = 262 - v14;
      if ( 262 != v14 )
      {
        v17 = 2147483646LL;
        v18 = (char *)((char *)L"\\1" - (char *)v15);
        do
        {
          if ( !v17 )
            break;
          v19 = *(WCHAR *)((char *)v15 + (_QWORD)v18);
          if ( !v19 )
            break;
          *v15 = v19;
          --v17;
          ++v15;
          --v16;
        }
        while ( v16 );
      }
      v20 = v15 - 1;
      if ( v16 )
        v20 = v15;
      *v20 = 0;
    }
    AddMRUStringW(v10, String);
    FreeMRUList((__int64)v10);
  }
LABEL_46:
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v34,
    (unsigned int)v4);
  v34[0] = &RunDialogLoggingTelemetry::Execute::`vftable';
  v23 = v4 >= 0;
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v34);
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<RunDialogLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v34);
  if ( v5 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ITelemetryCorrelationVector,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (__int64)v5,
      v24);
  return v23;
}
