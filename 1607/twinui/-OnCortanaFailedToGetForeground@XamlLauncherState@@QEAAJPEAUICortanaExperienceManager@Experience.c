/*
 * XREFs of ?OnCortanaFailedToGetForeground@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x18004F7E0
 * Callers:
 *     _Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::CortanaExperienceManager_____ptr64_IInspectable_____ptr64__XamlLauncherState_Windows::Internal::Shell::Experience::ICortanaExperienceManager_____ptr64_IInspectable_____ptr64__::_2_::ComObject::Invoke @ 0x180052920 (_Microsoft--WRL--Callback_Windows--Foundation--ITypedEventHandler_Windows--Internal_ea_180052920.c)
 * Callees:
 *     ?Hide@CCortanaExperienceManager@@UEAAJXZ @ 0x18004DE30 (-Hide@CCortanaExperienceManager@@UEAAJXZ.c)
 *     ?CompleteStartShowTelemetry@XamlLauncherState@@AEAAXJPEAVLauncherInvokeActivity@StartWindowTelemetry@@@Z @ 0x1800504A0 (-CompleteStartShowTelemetry@XamlLauncherState@@AEAAXJPEAVLauncherInvokeActivity@StartWindowTelem.c)
 *     ?CancelCortanaReadinessCutoff@XamlLauncherState@@AEAAXXZ @ 0x180050710 (-CancelCortanaReadinessCutoff@XamlLauncherState@@AEAAXXZ.c)
 *     ??1CortanaLauncherInvokeActivity@StartWindowTelemetry@@QEAA@XZ @ 0x180050BC0 (--1CortanaLauncherInvokeActivity@StartWindowTelemetry@@QEAA@XZ.c)
 *     ?TransferToCurrentThread@CortanaLauncherInvokeActivity@StartWindowTelemetry@@QEAA?AV12@XZ @ 0x180050C3C (-TransferToCurrentThread@CortanaLauncherInvokeActivity@StartWindowTelemetry@@QEAA-AV12@XZ.c)
 *     ??1LauncherInvokeActivity@StartWindowTelemetry@@QEAA@XZ @ 0x180052A54 (--1LauncherInvokeActivity@StartWindowTelemetry@@QEAA@XZ.c)
 *     ?LauncherCancelledDueToForeground@LauncherInvokeActivity@StartWindowTelemetry@@QEAAXXZ @ 0x180052B98 (-LauncherCancelledDueToForeground@LauncherInvokeActivity@StartWindowTelemetry@@QEAAXXZ.c)
 *     ?TransferToCurrentThread@LauncherInvokeActivity@StartWindowTelemetry@@QEAA?AV12@XZ @ 0x180052D28 (-TransferToCurrentThread@LauncherInvokeActivity@StartWindowTelemetry@@QEAA-AV12@XZ.c)
 *     ?Hide@CStartExperienceManager@@UEAAJI@Z @ 0x1800FC180 (-Hide@CStartExperienceManager@@UEAAJI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Instance@CommonStartTelemetryLogging@@KAPEAV1@XZ @ 0x180128B78 (-Instance@CommonStartTelemetryLogging@@KAPEAV1@XZ.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CompleteCortanaTelemetry@XamlLauncherState@@AEAAXPEAVCortanaLauncherInvokeActivity@StartWindowTelemetry@@J@Z @ 0x18026FBA8 (-CompleteCortanaTelemetry@XamlLauncherState@@AEAAXPEAVCortanaLauncherInvokeActivity@StartWindowT.c)
 *     ?CortanaBlockedBySetForegroundFailure@StartWindowTelemetry@@SAXXZ @ 0x1803FE3EC (-CortanaBlockedBySetForegroundFailure@StartWindowTelemetry@@SAXXZ.c)
 */

__int64 __fastcall XamlLauncherState::OnCortanaFailedToGetForeground(
        XamlLauncherState *this,
        struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *a2,
        struct IInspectable *a3)
{
  int v3; // edi
  const struct _TlgProvider_t *v5; // rcx
  const struct _TlgProvider_t *v6; // rcx
  CStartExperienceManager *v7; // rcx
  __int64 (__fastcall *v8)(CStartExperienceManager *__hidden, unsigned int); // rax
  int v9; // eax
  unsigned int v10; // ebx
  CCortanaExperienceManager *v11; // rcx
  __int64 (*v12)(void); // rax
  int v13; // eax
  const struct _TlgProvider_t *v14; // rcx
  const struct _TlgProvider_t *v15; // rcx
  __int64 v17; // rcx
  __int64 v18; // rdx
  int cData; // [rsp+28h] [rbp-E0h]
  int v20; // [rsp+38h] [rbp-D0h] BYREF
  int v21; // [rsp+3Ch] [rbp-CCh] BYREF
  _BYTE v22[320]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE pData[32]; // [rsp+188h] [rbp+80h] BYREF
  int *v24; // [rsp+1A8h] [rbp+A0h]
  int v25; // [rsp+1B0h] [rbp+A8h]
  int v26; // [rsp+1B4h] [rbp+ACh]
  int *v27; // [rsp+1B8h] [rbp+B0h]
  int v28; // [rsp+1C0h] [rbp+B8h]
  int v29; // [rsp+1C4h] [rbp+BCh]
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  v3 = *((_DWORD *)this + 14);
  if ( v3 <= 0 )
    goto LABEL_13;
  if ( v3 <= 2 )
    goto LABEL_3;
  if ( v3 != 6 )
  {
    if ( v3 <= 17 || v3 > 19 )
      goto LABEL_13;
LABEL_3:
    v5 = (const struct _TlgProvider_t *)*((_QWORD *)CommonStartTelemetryLogging::Instance() + 1);
    if ( *(_DWORD *)v5 > 5u && TlgKeywordOn(v5, 0x200000000000uLL) )
      TlgWrite(v6, &unk_180690819, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    StartWindowTelemetry::LauncherInvokeActivity::TransferToCurrentThread((char *)this + 280, v22);
    StartWindowTelemetry::LauncherInvokeActivity::LauncherCancelledDueToForeground((StartWindowTelemetry::LauncherInvokeActivity *)v22);
    XamlLauncherState::CancelCortanaReadinessCutoff(this);
    XamlLauncherState::CompleteStartShowTelemetry(this, 0, (struct StartWindowTelemetry::LauncherInvokeActivity *)v22);
    *((_DWORD *)this + 14) = 0;
    v7 = (CStartExperienceManager *)*((_QWORD *)this + 9);
    v8 = *(__int64 (__fastcall **)(CStartExperienceManager *__hidden, unsigned int))(*(_QWORD *)v7 + 64LL);
    if ( v8 == CStartExperienceManager::Hide )
      v9 = CStartExperienceManager::Hide(v7, 7u);
    else
      v9 = v8(v7, 7u);
    v10 = v9;
    if ( v9 < 0 )
    {
      v18 = 1882LL;
    }
    else
    {
      v11 = (CCortanaExperienceManager *)*((_QWORD *)this + 10);
      v12 = *(__int64 (**)(void))(*(_QWORD *)v11 + 88LL);
      if ( (char *)v12 == (char *)CCortanaExperienceManager::Hide )
        v13 = CCortanaExperienceManager::Hide(v11);
      else
        v13 = v12();
      v10 = v13;
      if ( v13 >= 0 )
      {
        StartWindowTelemetry::LauncherInvokeActivity::~LauncherInvokeActivity((StartWindowTelemetry::LauncherInvokeActivity *)v22);
        goto LABEL_13;
      }
      v18 = 1883LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
      (const char *)v10,
      cData);
    StartWindowTelemetry::LauncherInvokeActivity::~LauncherInvokeActivity((StartWindowTelemetry::LauncherInvokeActivity *)v22);
    goto LABEL_14;
  }
  StartWindowTelemetry::CortanaLauncherInvokeActivity::TransferToCurrentThread((char *)this + 592, v22, a3);
  StartWindowTelemetry::CortanaBlockedBySetForegroundFailure();
  v17 = *((_QWORD *)this + 10);
  *((_DWORD *)this + 14) = 0;
  v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 88LL))(v17);
  XamlLauncherState::CompleteCortanaTelemetry(
    this,
    (struct StartWindowTelemetry::CortanaLauncherInvokeActivity *)v22,
    v10);
  if ( (v10 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x748,
      (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
      (const char *)v10,
      cData);
    StartWindowTelemetry::CortanaLauncherInvokeActivity::~CortanaLauncherInvokeActivity((StartWindowTelemetry::CortanaLauncherInvokeActivity *)v22);
    goto LABEL_14;
  }
  StartWindowTelemetry::CortanaLauncherInvokeActivity::~CortanaLauncherInvokeActivity((StartWindowTelemetry::CortanaLauncherInvokeActivity *)v22);
LABEL_13:
  v10 = 0;
LABEL_14:
  v14 = (const struct _TlgProvider_t *)*((_QWORD *)CommonStartTelemetryLogging::Instance() + 1);
  if ( *(_DWORD *)v14 > 5u && TlgKeywordOn(v14, 0x200000000000uLL) )
  {
    v26 = 0;
    v29 = 0;
    v24 = &v20;
    v21 = *((_DWORD *)this + 14);
    v27 = &v21;
    v20 = v3;
    v25 = 4;
    v28 = 4;
    TlgWrite(v15, &unk_1806900E5, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return v10;
}
