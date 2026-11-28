/*
 * XREFs of ?HideStartAndCortana@XamlLauncherState@@UEAAXW4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z @ 0x18004F140
 * Callers:
 *     ?DismissStartAndCortana@XamlLauncherState@@UEAAXW4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z @ 0x18004EDD0 (-DismissStartAndCortana@XamlLauncherState@@UEAAXW4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z.c)
 * Callees:
 *     ?Hide@CCortanaExperienceManager@@UEAAJXZ @ 0x18004DE30 (-Hide@CCortanaExperienceManager@@UEAAJXZ.c)
 *     ?CompleteStartShowTelemetry@XamlLauncherState@@AEAAXJPEAVLauncherInvokeActivity@StartWindowTelemetry@@@Z @ 0x1800504A0 (-CompleteStartShowTelemetry@XamlLauncherState@@AEAAXJPEAVLauncherInvokeActivity@StartWindowTelem.c)
 *     ??1LauncherInvokeActivity@StartWindowTelemetry@@QEAA@XZ @ 0x180052A54 (--1LauncherInvokeActivity@StartWindowTelemetry@@QEAA@XZ.c)
 *     ?LauncherCancelledDueToForeground@LauncherInvokeActivity@StartWindowTelemetry@@QEAAXXZ @ 0x180052B98 (-LauncherCancelledDueToForeground@LauncherInvokeActivity@StartWindowTelemetry@@QEAAXXZ.c)
 *     ??4LauncherInvokeActivity@StartWindowTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x180052CA8 (--4LauncherInvokeActivity@StartWindowTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?TransferToCurrentThread@LauncherInvokeActivity@StartWindowTelemetry@@QEAA?AV12@XZ @ 0x180052D28 (-TransferToCurrentThread@LauncherInvokeActivity@StartWindowTelemetry@@QEAA-AV12@XZ.c)
 *     ??0LauncherInvokeActivity@StartWindowTelemetry@@QEAA@XZ @ 0x1800D9E8C (--0LauncherInvokeActivity@StartWindowTelemetry@@QEAA@XZ.c)
 *     ?Hide@CStartExperienceManager@@UEAAJI@Z @ 0x1800FC180 (-Hide@CStartExperienceManager@@UEAAJI@Z.c)
 *     ?Instance@CommonStartTelemetryLogging@@KAPEAV1@XZ @ 0x180128B78 (-Instance@CommonStartTelemetryLogging@@KAPEAV1@XZ.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

char __fastcall XamlLauncherState::HideStartAndCortana(__int64 a1, unsigned int a2)
{
  int v2; // esi
  CStartExperienceManager *v5; // rcx
  __int64 (__fastcall *v6)(CStartExperienceManager *__hidden, unsigned int); // rax
  CCortanaExperienceManager *v7; // rcx
  void (*v8)(void); // rax
  struct CommonStartTelemetryLogging *v9; // rax
  const struct _TlgProvider_t *v10; // rcx
  const struct _TlgProvider_t *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  int v15; // [rsp+30h] [rbp-D0h] BYREF
  int v16; // [rsp+34h] [rbp-CCh] BYREF
  _BYTE v17[48]; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD *v18; // [rsp+70h] [rbp-90h]
  _BYTE v19[320]; // [rsp+180h] [rbp+80h] BYREF
  char pData[32]; // [rsp+2C0h] [rbp+1C0h] BYREF
  int *v21; // [rsp+2E0h] [rbp+1E0h]
  int v22; // [rsp+2E8h] [rbp+1E8h]
  int v23; // [rsp+2ECh] [rbp+1ECh]
  int *v24; // [rsp+2F0h] [rbp+1F0h]
  int v25; // [rsp+2F8h] [rbp+1F8h]
  int v26; // [rsp+2FCh] [rbp+1FCh]

  v2 = *(_DWORD *)(a1 + 40);
  if ( v2 == 5 )
  {
LABEL_2:
    *(_DWORD *)(a1 + 40) = 9;
    v5 = *(CStartExperienceManager **)(a1 + 56);
    v6 = *(__int64 (__fastcall **)(CStartExperienceManager *__hidden, unsigned int))(*(_QWORD *)v5 + 64LL);
    if ( v6 == CStartExperienceManager::Hide )
      CStartExperienceManager::Hide(v5, a2);
    else
      v6(v5, a2);
    v7 = *(CCortanaExperienceManager **)(a1 + 64);
    v8 = *(void (**)(void))(*(_QWORD *)v7 + 88LL);
    if ( (char *)v8 == (char *)CCortanaExperienceManager::Hide )
      CCortanaExperienceManager::Hide(v7);
    else
      v8();
    goto LABEL_6;
  }
  if ( v2 == 3 )
    goto LABEL_16;
  if ( v2 <= 11 )
    goto LABEL_24;
  if ( v2 <= 14 )
    goto LABEL_2;
  if ( v2 == 16 )
  {
    *(_DWORD *)(a1 + 40) = 17;
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 64LL))(*(_QWORD *)(a1 + 56));
    goto LABEL_6;
  }
  if ( v2 == 20 )
  {
LABEL_16:
    StartWindowTelemetry::LauncherInvokeActivity::LauncherInvokeActivity((StartWindowTelemetry::LauncherInvokeActivity *)v17);
    if ( **(_DWORD **)(a1 + 312) == 1 && a2 == 7 )
    {
      v12 = StartWindowTelemetry::LauncherInvokeActivity::TransferToCurrentThread(a1 + 264, v19);
      StartWindowTelemetry::LauncherInvokeActivity::operator=(v17, v12);
      StartWindowTelemetry::LauncherInvokeActivity::~LauncherInvokeActivity((StartWindowTelemetry::LauncherInvokeActivity *)v19);
      StartWindowTelemetry::LauncherInvokeActivity::LauncherCancelledDueToForeground((StartWindowTelemetry::LauncherInvokeActivity *)v17);
    }
    v13 = *(_QWORD *)(a1 + 56);
    *(_DWORD *)(a1 + 40) = 0;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 64LL))(v13, a2);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 88LL))(*(_QWORD *)(a1 + 64));
    if ( *v18 == 1 && a2 == 7 )
      XamlLauncherState::CompleteStartShowTelemetry(
        (XamlLauncherState *)(a1 - 16),
        0,
        (struct StartWindowTelemetry::LauncherInvokeActivity *)v17);
    StartWindowTelemetry::LauncherInvokeActivity::~LauncherInvokeActivity((StartWindowTelemetry::LauncherInvokeActivity *)v17);
  }
  else
  {
LABEL_24:
    *(_BYTE *)(a1 + 932) = a2 == 7;
    if ( a2 == 7 )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 64LL))(*(_QWORD *)(a1 + 56));
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 64) + 88LL))(*(_QWORD *)(a1 + 64));
      *(_DWORD *)(a1 + 40) = 0;
    }
  }
LABEL_6:
  v9 = CommonStartTelemetryLogging::Instance();
  v10 = (const struct _TlgProvider_t *)*((_QWORD *)v9 + 1);
  if ( *(_DWORD *)v10 > 5u )
  {
    LOBYTE(v9) = TlgKeywordOn(v10, 0x200000000000uLL);
    if ( (_BYTE)v9 )
    {
      v23 = 0;
      v26 = 0;
      v21 = &v15;
      v16 = *(_DWORD *)(a1 + 40);
      v24 = &v16;
      v15 = v2;
      v22 = 4;
      v25 = 4;
      LOBYTE(v9) = TlgWrite(v11, &unk_1806906A3, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v9;
}
