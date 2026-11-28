/*
 * XREFs of ?_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z @ 0x180403BB4
 * Callers:
 *     ?ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UEAAJPEAUtagPOINT@@@Z @ 0x1804019E0 (-ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UEAAJPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z @ 0x18014F390 (--0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$AddTask@V_lambda_2a98e9185200ed2782615253c0f64b24_@@PEAV?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@TaskScheduler@shell@@QEAAJK$$QEAPEAV?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@AEBV_lambda_2a98e9185200ed2782615253c0f64b24_@@@Z @ 0x1804002AC (--$AddTask@V_lambda_2a98e9185200ed2782615253c0f64b24_@@PEAV-$CRefCountedObject@ULauncherTipMenuC.c)
 *     ??0?$ActivityBase@VCommonStartTelemetryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18040070C (--0-$ActivityBase@VCommonStartTelemetryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflector_ea_18040070C.c)
 *     ??0LauncherTipContextMenuExecuteCommand@CLauncherTelemetry@@QEAA@AEBV01@@Z @ 0x180400934 (--0LauncherTipContextMenuExecuteCommand@CLauncherTelemetry@@QEAA@AEBV01@@Z.c)
 *     _lambda_2a98e9185200ed2782615253c0f64b24_::__lambda_2a98e9185200ed2782615253c0f64b24_ @ 0x18040095C (_lambda_2a98e9185200ed2782615253c0f64b24_--__lambda_2a98e9185200ed2782615253c0f64b24_.c)
 *     ??1LauncherTipContextMenuExecuteCommand@CLauncherTelemetry@@QEAA@XZ @ 0x180400B44 (--1LauncherTipContextMenuExecuteCommand@CLauncherTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@LauncherTipContextMenuExecuteCommand@CLauncherTelemetry@@QEAAXXZ @ 0x180401D48 (-StartActivity@LauncherTipContextMenuExecuteCommand@CLauncherTelemetry@@QEAAXXZ.c)
 *     ?_EnsureScheduler@CLauncherTipContextMenu@@AEAAJXZ @ 0x18040328C (-_EnsureScheduler@CLauncherTipContextMenu@@AEAAJXZ.c)
 *     ?_EnsureWindowMessageService@CLauncherTipContextMenu@@AEAAJXZ @ 0x1804033C4 (-_EnsureWindowMessageService@CLauncherTipContextMenu@@AEAAJXZ.c)
 *     ?_IsInImmersiveAppOrLauncher@CLauncherTipContextMenu@@AEAA_NXZ @ 0x1804041CC (-_IsInImmersiveAppOrLauncher@CLauncherTipContextMenu@@AEAA_NXZ.c)
 *     ?LaunchCortanaApp@@YAJPEBGW4CortanaAppLaunchType@@_N@Z @ 0x18058DC8C (-LaunchCortanaApp@@YAJPEBGW4CortanaAppLaunchType@@_N@Z.c)
 */

void __fastcall CLauncherTipContextMenu::_ExecuteCommand(CLauncherTipContextMenu *this, int a2)
{
  _BYTE *v4; // rbx
  char v5; // di
  __int64 v6; // rdx
  void *ppvOut; // [rsp+30h] [rbp-D0h] BYREF
  void *v8; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v9[16]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v10; // [rsp+50h] [rbp-B0h]
  void *v11; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v12[328]; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v13[40]; // [rsp+1B0h] [rbp+B0h] BYREF

  wil::ActivityBase<CommonStartTelemetryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CommonStartTelemetryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v13,
    (__int64)"LauncherTipContextMenuExecuteCommand");
  v13[0] = &CLauncherTelemetry::LauncherTipContextMenuExecuteCommand::`vftable';
  CLauncherTelemetry::LauncherTipContextMenuExecuteCommand::StartActivity((CLauncherTelemetry::LauncherTipContextMenuExecuteCommand *)v13);
  v4 = *(_BYTE **)(*((_QWORD *)this + 18) + 8LL * (a2 - 1));
  v8 = v4;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v8);
  if ( (v4[112] & 8) != 0 && CLauncherTipContextMenu::_IsInImmersiveAppOrLauncher(this) )
  {
    if ( CLauncherTipContextMenu::_EnsureWindowMessageService(this) >= 0 )
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(**((_QWORD **)this + 14) + 48LL))(
        *((_QWORD *)this + 14),
        786LL,
        0LL,
        1LL);
  }
  else if ( (v4[112] & 0x20) != 0 )
  {
    LaunchCortanaApp(L"StartMode=Proactive&QuerySource=StartContextMenu", 0LL, 1LL);
  }
  else if ( (int)CLauncherTipContextMenu::_EnsureScheduler(this) >= 0 )
  {
    v8 = 0LL;
    v5 = 1;
    if ( (v4[112] & 2) != 0 )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 1),
             &IID_IImmersiveApplicationManager,
             &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
             &ppvOut) >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
        if ( IUnknown_QueryService(
               *((IUnknown **)this + 1),
               &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
               &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
               &v8) >= 0 )
        {
          CoAllowSetForegroundWindow((IUnknown *)ppvOut, 0LL);
          (*(void (__fastcall **)(void *, void *, __int64))(*(_QWORD *)ppvOut + 96LL))(ppvOut, v8, 1LL);
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
    }
    if ( GetKeyState(160) >= 0 && GetKeyState(161) >= 0 || GetKeyState(17) >= 0 || (v4[112] & 4) != 0 )
      v5 = 0;
    shell::TaskScheduler::TaskScheduler(
      (shell::TaskScheduler *)v9,
      *((struct IShellTaskScheduler **)this + 13),
      &TOID_LAUNCHERTIPCONTEXTMENU_EXECUTECOMMAND);
    v11 = v8;
    ppvOut = v4;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v11);
    CLauncherTelemetry::LauncherTipContextMenuExecuteCommand::LauncherTipContextMenuExecuteCommand(
      (CLauncherTelemetry::LauncherTipContextMenuExecuteCommand *)v12,
      (const struct CLauncherTelemetry::LauncherTipContextMenuExecuteCommand *)v13);
    v12[312] = v5;
    shell::TaskScheduler::AddTask<_lambda_2a98e9185200ed2782615253c0f64b24_,CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand> *>(
      (__int64)v9,
      v6,
      (__int64)&ppvOut,
      (__int64)&v11);
    lambda_2a98e9185200ed2782615253c0f64b24_::__lambda_2a98e9185200ed2782615253c0f64b24_((__int64 *)&v11);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  }
  (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v4 + 16LL))(v4);
  CLauncherTelemetry::LauncherTipContextMenuExecuteCommand::~LauncherTipContextMenuExecuteCommand((CLauncherTelemetry::LauncherTipContextMenuExecuteCommand *)v13);
}
