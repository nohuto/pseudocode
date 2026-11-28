/*
 * XREFs of ?OnCortanaDestroyed@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x18004FBD0
 * Callers:
 *     _Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::CortanaExperienceManager_____ptr64_IInspectable_____ptr64__XamlLauncherState_Windows::Internal::Shell::Experience::ICortanaExperienceManager_____ptr64_IInspectable_____ptr64__::_2_::ComObject::Invoke @ 0x180052920 (_Microsoft--WRL--Callback_Windows--Foundation--ITypedEventHandler_Windows--Internal_ea_180052920.c)
 * Callees:
 *     ?IsStartVisible@XamlLauncherState@@UEAA_NXZ @ 0x1800FAD80 (-IsStartVisible@XamlLauncherState@@UEAA_NXZ.c)
 *     ?IsCortanaVisible@XamlLauncherState@@UEAA_NXZ @ 0x1800FADB0 (-IsCortanaVisible@XamlLauncherState@@UEAA_NXZ.c)
 *     ?Instance@CommonStartTelemetryLogging@@KAPEAV1@XZ @ 0x180128B78 (-Instance@CommonStartTelemetryLogging@@KAPEAV1@XZ.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$StartRunningWithoutCortana@J@StartWindowTelemetry@@SAX$$QEAJ@Z @ 0x1803FDE04 (--$StartRunningWithoutCortana@J@StartWindowTelemetry@@SAX$$QEAJ@Z.c)
 *     ?OnStartFailedToGetForegroundImpl@XamlLauncherState@@AEAAJXZ @ 0x1803FE858 (-OnStartFailedToGetForegroundImpl@XamlLauncherState@@AEAAJXZ.c)
 *     ?StartStayedUpWhenCortanaCrashed@StartWindowTelemetry@@SAXXZ @ 0x1803FEB38 (-StartStayedUpWhenCortanaCrashed@StartWindowTelemetry@@SAXXZ.c)
 *     ?TryToCompleteStartShowWithoutCortana@XamlLauncherState@@AEAAXXZ @ 0x1803FED18 (-TryToCompleteStartShowWithoutCortana@XamlLauncherState@@AEAAXXZ.c)
 */

__int64 __fastcall XamlLauncherState::OnCortanaDestroyed(
        XamlLauncherState *this,
        struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *a2,
        struct IInspectable *a3)
{
  int v3; // edi
  XamlLauncherState *v4; // rsi
  char v6; // r14
  HWND WindowW; // rax
  const struct _TlgProvider_t *v8; // rcx
  const struct _TlgProvider_t *v9; // rcx
  const struct _TlgProvider_t *v10; // rcx
  const struct _TlgProvider_t *v11; // rcx
  __int64 v13; // rcx
  int v14; // [rsp+30h] [rbp-19h] BYREF
  int v15; // [rsp+34h] [rbp-15h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-9h] BYREF
  int *v17; // [rsp+60h] [rbp+17h]
  int v18; // [rsp+68h] [rbp+1Fh]
  int v19; // [rsp+6Ch] [rbp+23h]
  int *v20; // [rsp+70h] [rbp+27h]
  int v21; // [rsp+78h] [rbp+2Fh]
  int v22; // [rsp+7Ch] [rbp+33h]

  v3 = *((_DWORD *)this + 14);
  v4 = (XamlLauncherState *)((char *)this + 16);
  v6 = 1;
  if ( !XamlLauncherState::IsStartVisible((XamlLauncherState *)((char *)this + 16)) )
  {
    if ( v3 == 1 )
    {
LABEL_28:
      v6 = 0;
      *((_BYTE *)this + 946) = 1;
      *((_DWORD *)this + 14) = 1;
      v14 = -2147467260;
      StartWindowTelemetry::StartRunningWithoutCortana<long>(&v14);
      goto LABEL_9;
    }
    if ( v3 == 2 )
      goto LABEL_29;
    if ( v3 <= 2 )
      goto LABEL_9;
    if ( v3 <= 4 || v3 == 18 )
      goto LABEL_28;
    if ( v3 == 19 )
    {
LABEL_29:
      XamlLauncherState::TryToCompleteStartShowWithoutCortana(this);
    }
    else if ( v3 > 19 && v3 <= 21 )
    {
      goto LABEL_28;
    }
  }
LABEL_9:
  if ( XamlLauncherState::IsCortanaVisible(v4) )
  {
    *((_QWORD *)this + 119) = 0LL;
    WindowW = hWnd;
    if ( !hWnd )
    {
      WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
      hWnd = WindowW;
    }
    PostMessageW(WindowW, 0x5CBu, 0LL, 0LL);
  }
  if ( v6 )
  {
    if ( XamlLauncherState::IsCortanaVisible(v4) && XamlLauncherState::IsStartVisible(v4) )
    {
      v13 = *((_QWORD *)this + 9);
      *((_DWORD *)this + 14) = 16;
      if ( (*(int (__fastcall **)(__int64))(*(_QWORD *)v13 + 128LL))(v13) < 0 )
      {
        XamlLauncherState::OnStartFailedToGetForegroundImpl(this);
        goto LABEL_21;
      }
    }
    else
    {
      if ( XamlLauncherState::IsCortanaVisible(v4) )
      {
        v8 = (const struct _TlgProvider_t *)*((_QWORD *)CommonStartTelemetryLogging::Instance() + 1);
        if ( *(_DWORD *)v8 > 5u && TlgKeywordOn(v8, 0x400000000000uLL) )
          TlgWrite(v9, &unk_1806908B2, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
        goto LABEL_20;
      }
      if ( *((_DWORD *)this + 14) != 16 )
      {
LABEL_20:
        *((_DWORD *)this + 14) = 0;
        goto LABEL_21;
      }
    }
    StartWindowTelemetry::StartStayedUpWhenCortanaCrashed();
  }
LABEL_21:
  v10 = (const struct _TlgProvider_t *)*((_QWORD *)CommonStartTelemetryLogging::Instance() + 1);
  if ( *(_DWORD *)v10 > 5u && TlgKeywordOn(v10, 0x200000000000uLL) )
  {
    v19 = 0;
    v22 = 0;
    v17 = &v14;
    v15 = *((_DWORD *)this + 14);
    v20 = &v15;
    v14 = v3;
    v18 = 4;
    v21 = 4;
    TlgWrite(v11, &unk_180690442, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return 0LL;
}
