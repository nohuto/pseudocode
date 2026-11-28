/*
 * XREFs of ?OnCortanaDismissRequested@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x18004FE30
 * Callers:
 *     _Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::CortanaExperienceManager_____ptr64_IInspectable_____ptr64__XamlLauncherState_Windows::Internal::Shell::Experience::ICortanaExperienceManager_____ptr64_IInspectable_____ptr64__::_2_::ComObject::Invoke @ 0x180052920 (_Microsoft--WRL--Callback_Windows--Foundation--ITypedEventHandler_Windows--Internal_ea_180052920.c)
 * Callees:
 *     ?Hide@CCortanaExperienceManager@@UEAAJXZ @ 0x18004DE30 (-Hide@CCortanaExperienceManager@@UEAAJXZ.c)
 *     ?SetActiveApp@CRealmActivationHistory@@UEAAJW4IAM_APPLICATION_REALM@@@Z @ 0x180052F90 (-SetActiveApp@CRealmActivationHistory@@UEAAJW4IAM_APPLICATION_REALM@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Instance@CommonStartTelemetryLogging@@KAPEAV1@XZ @ 0x180128B78 (-Instance@CommonStartTelemetryLogging@@KAPEAV1@XZ.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?MinimizeCortanaToBoxMode@XamlLauncherState@@UEAAXXZ @ 0x1803FE580 (-MinimizeCortanaToBoxMode@XamlLauncherState@@UEAAXXZ.c)
 */

__int64 __fastcall XamlLauncherState::OnCortanaDismissRequested(
        XamlLauncherState *this,
        struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *a2,
        struct IInspectable *a3)
{
  int v3; // esi
  __int64 v5; // rcx
  __int64 (__fastcall *v6)(__int64, __int64, struct IInspectable *); // rax
  int active; // eax
  CCortanaExperienceManager *v8; // rcx
  __int64 (__fastcall *v9)(CCortanaExperienceManager *); // rax
  int v10; // eax
  unsigned int v11; // ebx
  const struct _TlgProvider_t *v12; // rcx
  const struct _TlgProvider_t *v14; // rcx
  UINT32 cData; // [rsp+20h] [rbp-78h]
  int v16; // [rsp+30h] [rbp-68h] BYREF
  int v17; // [rsp+34h] [rbp-64h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v19; // [rsp+60h] [rbp-38h]
  int v20; // [rsp+68h] [rbp-30h]
  int v21; // [rsp+6Ch] [rbp-2Ch]
  int *v22; // [rsp+70h] [rbp-28h]
  int v23; // [rsp+78h] [rbp-20h]
  int v24; // [rsp+7Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v3 = *((_DWORD *)this + 14);
  if ( v3 == 5 )
  {
    XamlLauncherState::MinimizeCortanaToBoxMode((XamlLauncherState *)((char *)this + 16));
  }
  else if ( v3 == 7 )
  {
    v5 = *((_QWORD *)this + 11);
    v6 = *(__int64 (__fastcall **)(__int64, __int64, struct IInspectable *))(*(_QWORD *)v5 + 24LL);
    if ( (char *)v6 == (char *)CRealmActivationHistory::SetActiveApp )
      active = CRealmActivationHistory::SetActiveApp(v5, 3LL);
    else
      active = v6(v5, 3LL, a3);
    if ( active < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x713,
        (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
        (const char *)(unsigned int)active,
        cData);
    v8 = (CCortanaExperienceManager *)*((_QWORD *)this + 10);
    *((_DWORD *)this + 14) = 8;
    v9 = *(__int64 (__fastcall **)(CCortanaExperienceManager *))(*(_QWORD *)v8 + 88LL);
    v10 = v9 == CCortanaExperienceManager::Hide ? CCortanaExperienceManager::Hide(v8) : ((__int64 (*)(void))v9)();
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x715,
        (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
        (const char *)(unsigned int)v10,
        cData);
      goto LABEL_11;
    }
  }
  v11 = 0;
LABEL_11:
  v12 = (const struct _TlgProvider_t *)*((_QWORD *)CommonStartTelemetryLogging::Instance() + 1);
  if ( *(_DWORD *)v12 > 5u && TlgKeywordOn(v12, 0x200000000000uLL) )
  {
    v21 = 0;
    v24 = 0;
    v19 = &v16;
    v17 = *((_DWORD *)this + 14);
    v22 = &v17;
    v16 = v3;
    v20 = 4;
    v23 = 4;
    TlgWrite(v14, &unk_1806903C9, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return v11;
}
