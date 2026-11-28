/*
 * XREFs of ?OKPushed@CRunDlg@@AEAAHXZ @ 0x18022DE88
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1800F8A30 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x18007CFE8 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007D380 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAD$0A@$$T@details@wil@@@details@wil@@QEAAXPEAD@Z @ 0x180088980 (-reset@-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18009253C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z @ 0x1800AB6A0 (-Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z.c)
 *     FreeMRUList @ 0x1800F8140 (FreeMRUList.c)
 *     ?OpenRunDlgMRU@@YAPEAXXZ @ 0x1800F83E8 (-OpenRunDlgMRU@@YAPEAXXZ.c)
 *     ??0?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800F9010 (--0-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z @ 0x1801BF370 (-ChainSite@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@P.c)
 *     ShellExecCmdLineWithSite @ 0x18022C578 (ShellExecCmdLineWithSite.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x18022CA70 (--$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJ.c)
 *     ??1?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18022CB9C (--1-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?Destroy@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18022D16C (-Destroy@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAVTraceLoggingCorrelationVector@@@Z @ 0x18022D710 (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelatio_ea_18022D710.c)
 *     ?PromptForMedia@@YAHPEAUHWND__@@PEBG@Z @ 0x18022E378 (-PromptForMedia@@YAHPEAUHWND__@@PEBG@Z.c)
 *     ?StartActivityWithCorrelationVector@Execute@RunDialogLoggingTelemetry@@QEAAXPEBD_N@Z @ 0x18022E5D0 (-StartActivityWithCorrelationVector@Execute@RunDialogLoggingTelemetry@@QEAAXPEBD_N@Z.c)
 *     ?Stop@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18022E808 (-Stop@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     AddMRUStringW @ 0x1804B5580 (AddMRUStringW.c)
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
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rax
  WCHAR *v14; // rdx
  __int64 v15; // rcx
  char *v16; // rax
  WCHAR v17; // r9
  WCHAR *v18; // rax
  HWND DlgItem; // rax
  BOOL v20; // r14d
  __int64 cy; // [rsp+28h] [rbp-D8h]
  char *v22; // [rsp+40h] [rbp-C0h] BYREF
  LPARAM lParam[2]; // [rsp+48h] [rbp-B8h] BYREF
  int v24; // [rsp+58h] [rbp-A8h]
  unsigned __int16 *v25; // [rsp+60h] [rbp-A0h]
  __int64 v26; // [rsp+68h] [rbp-98h]
  int v27; // [rsp+70h] [rbp-90h]
  unsigned int v28; // [rsp+74h] [rbp-8Ch]
  CSafeServiceSite *v29; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v30[40]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR String[264]; // [rsp+1C0h] [rbp+C0h] BYREF
  WCHAR v32[64]; // [rsp+3D0h] [rbp+2D0h] BYREF
  unsigned __int16 v33[264]; // [rsp+450h] [rbp+350h] BYREF

  if ( (*((_BYTE *)this + 64) & 1) != 0 )
    return 1LL;
  GetDlgItemTextW(*((HWND *)this + 2), 12298, String, 260);
  PathRemoveBlanksW(String);
  SHExpandEnvironmentStringsW(String, v33, 260LL);
  v3 = -510;
  if ( (*((_BYTE *)this + 56) & 0x40) != 0 && !IsDlgButtonChecked(*((HWND *)this + 2), 12307) )
    v3 = -511;
  v4 = -2147467259;
  TelemetryCorrelationVectorServiceProvider::Make((__int64 *)&v29, (CRunDlg *)((char *)this + 96));
  v5 = v29;
  v6 = 0LL;
  v22 = 0LL;
  if ( v29 )
  {
    wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,0,std::nullptr_t>>::reset(
      (void **)&v22,
      0LL);
    TelemetryCorrelationVectorServiceProvider::Increment((CSafeServiceSite *)((char *)v5 + 48), &v22);
    v6 = v22;
  }
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<RunDialogLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v30,
    (__int64)"Execute");
  v30[0] = &RunDialogLoggingTelemetry::Execute::`vftable';
  RunDialogLoggingTelemetry::Execute::StartActivityWithCorrelationVector(
    (RunDialogLoggingTelemetry::Execute *)v30,
    v6,
    v3 == -511);
  if ( v6 )
    CoTaskMemFree(v6);
  if ( !(unsigned int)PromptForMedia(*((HWND *)this + 2), v33) )
  {
    v4 = -2147023784;
LABEL_43:
    SetWindowPos(*((HWND *)this + 2), 0LL, 0, 0, 0, 0, 0x47u);
    if ( !SetForegroundWindow(*((HWND *)this + 2)) )
    {
      v22 = 0LL;
      SHProcessMessagesUntilEventsEx(0LL, (void **)&v22, 0, 0x12Cu, 0x40u, 0);
      SetForegroundWindow(*((HWND *)this + 2));
    }
    DlgItem = GetDlgItem(*((HWND *)this + 2), 12298);
    SetFocus(DlgItem);
    goto LABEL_46;
  }
  GetWindowTextW(*((HWND *)this + 2), v32, 64);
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
  v24 = v3;
  v25 = v33;
  v26 = *((_QWORD *)this + 4);
  lParam[1] = 0LL;
  v27 = 1;
  v28 = v8;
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
    v22 = 0LL;
    LODWORD(v29) = 0;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v22);
    Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,IUnknown,enum EC_HOST_UI_MODE>(&v22, (int *)&v29);
    TelemetryCorrelationVectorServiceProvider::ChainSite((__int64 *)&v29, v5, (struct IUnknown *)v22);
    v4 = ShellExecCmdLineWithSite((HINSTANCE)v29, Window, v33, *((char **)this + 4), 1, cy, v8);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v29);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v22);
  }
  RemovePropW(*((HWND *)this + 2), L"AllowConsentToStealFocus");
  if ( v4 < 0 )
    goto LABEL_43;
  v10 = OpenRunDlgMRU();
  if ( v10 )
  {
    v11 = (__int64)String;
    v12 = 262LL;
    do
    {
      if ( !*(_WORD *)v11 )
        break;
      v11 += 2LL;
      --v12;
    }
    while ( v12 );
    if ( v12 )
      v13 = 262 - v12;
    else
      v13 = 0LL;
    if ( v12 )
    {
      v14 = &String[v13];
      v15 = 262 - v13;
      if ( 262 != v13 )
      {
        v11 = 2147483646LL;
        v16 = (char *)((char *)L"\\1" - (char *)v14);
        do
        {
          if ( !v11 )
            break;
          v17 = *(WCHAR *)((char *)v14 + (_QWORD)v16);
          if ( !v17 )
            break;
          *v14 = v17;
          --v11;
          ++v14;
          --v15;
        }
        while ( v15 );
      }
      v18 = v14 - 1;
      if ( v15 )
        v18 = v14;
      *v18 = 0;
    }
    AddMRUStringW(v10, String, v11);
    FreeMRUList((__int64)v10);
  }
LABEL_46:
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v30,
    (unsigned int)v4);
  v30[0] = &RunDialogLoggingTelemetry::Execute::`vftable';
  v20 = v4 >= 0;
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v30);
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<RunDialogLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v30);
  if ( v5 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release((volatile signed __int32 *)v5);
  return v20;
}
