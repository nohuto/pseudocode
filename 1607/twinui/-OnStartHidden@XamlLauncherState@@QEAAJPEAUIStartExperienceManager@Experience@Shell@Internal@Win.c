/*
 * XREFs of ?OnStartHidden@XamlLauncherState@@QEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x1800503C0
 * Callers:
 *     _Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::StartExperienceManager_____ptr64_IInspectable_____ptr64__XamlLauncherState_Windows::Internal::Shell::Experience::IStartExperienceManager_____ptr64_IInspectable_____ptr64__::_2_::ComObject::Invoke @ 0x18003CC80 (_Microsoft--WRL--Callback_Windows--Foundation--ITypedEventHandler_Windows--Internal--Shell--Expe.c)
 * Callees:
 *     ?OnLauncherHide@XamlLauncher@@UEAAXXZ @ 0x18004E940 (-OnLauncherHide@XamlLauncher@@UEAAXXZ.c)
 *     ?Instance@CommonStartTelemetryLogging@@KAPEAV1@XZ @ 0x180128B78 (-Instance@CommonStartTelemetryLogging@@KAPEAV1@XZ.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall XamlLauncherState::OnStartHidden(
        XamlLauncherState *this,
        struct Windows::Internal::Shell::Experience::IStartExperienceManager *a2,
        struct IInspectable *a3)
{
  int v3; // edi
  ImmersiveMonitorHelper **v5; // rcx
  void (__fastcall *v6)(ImmersiveMonitorHelper **); // rax
  int v7; // eax
  const struct _TlgProvider_t *v8; // rcx
  const struct _TlgProvider_t *v9; // rcx
  const struct _TlgProvider_t *v10; // rcx
  const struct _TlgProvider_t *v11; // rcx
  int v13; // [rsp+30h] [rbp-9h] BYREF
  int v14; // [rsp+34h] [rbp-5h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp+7h] BYREF
  int *v16; // [rsp+60h] [rbp+27h]
  int v17; // [rsp+68h] [rbp+2Fh]
  int v18; // [rsp+6Ch] [rbp+33h]
  int *v19; // [rsp+70h] [rbp+37h]
  int v20; // [rsp+78h] [rbp+3Fh]
  int v21; // [rsp+7Ch] [rbp+43h]

  v3 = *((_DWORD *)this + 14);
  v5 = (ImmersiveMonitorHelper **)*((_QWORD *)this + 15);
  v6 = (void (__fastcall *)(ImmersiveMonitorHelper **))*((_QWORD *)*v5 + 4);
  if ( v6 == XamlLauncher::OnLauncherHide )
    XamlLauncher::OnLauncherHide(v5);
  else
    ((void (__fastcall *)(ImmersiveMonitorHelper **, void (__fastcall *)(ImmersiveMonitorHelper **), struct IInspectable *))v6)(
      v5,
      XamlLauncher::OnLauncherHide,
      a3);
  v7 = *((_DWORD *)this + 14);
  switch ( v7 )
  {
    case 9:
      *((_DWORD *)this + 14) = 10;
      break;
    case 14:
      *((_DWORD *)this + 14) = 7;
      break;
    case 11:
    case 17:
      *((_DWORD *)this + 14) = 0;
      break;
  }
  v8 = (const struct _TlgProvider_t *)*((_QWORD *)CommonStartTelemetryLogging::Instance() + 1);
  if ( *(_DWORD *)v8 > 5u && TlgKeywordOn(v8, 0x400000000000uLL) )
    TlgWrite(v9, &unk_180690A49, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  v10 = (const struct _TlgProvider_t *)*((_QWORD *)CommonStartTelemetryLogging::Instance() + 1);
  if ( *(_DWORD *)v10 > 5u && TlgKeywordOn(v10, 0x200000000000uLL) )
  {
    v18 = 0;
    v21 = 0;
    v16 = &v13;
    v14 = *((_DWORD *)this + 14);
    v19 = &v14;
    v13 = v3;
    v17 = 4;
    v20 = 4;
    TlgWrite(v11, &unk_1806901C5, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return 0LL;
}
