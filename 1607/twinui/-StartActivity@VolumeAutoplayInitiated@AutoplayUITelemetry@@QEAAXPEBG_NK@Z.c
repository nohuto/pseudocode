/*
 * XREFs of ?StartActivity@VolumeAutoplayInitiated@AutoplayUITelemetry@@QEAAXPEBG_NK@Z @ 0x1802E7338
 * Callers:
 *     ??$Start@AEAPEAG_NAEAK@VolumeAutoplayInitiated@AutoplayUITelemetry@@SA?AV01@AEAPEAG$$QEA_NAEAK@Z @ 0x1802E554C (--$Start@AEAPEAG_NAEAK@VolumeAutoplayInitiated@AutoplayUITelemetry@@SA-AV01@AEAPEAG$$QEA_NAEAK@Z.c)
 * Callees:
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180027A20 (-EnsureWatchingCurrentThread@-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_P.c)
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     ?zInternalRelatedId@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1801AA5CC (-zInternalRelatedId@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgR.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?Instance@AutoplayUILogging@@KAPEAV1@XZ @ 0x1802E65A0 (-Instance@AutoplayUILogging@@KAPEAV1@XZ.c)
 *     ?zInternalStart@?$ActivityBase@VAutoplayUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1802EB2DC (-zInternalStart@-$ActivityBase@VAutoplayUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 */

void __fastcall AutoplayUITelemetry::VolumeAutoplayInitiated::StartActivity(
        AutoplayUITelemetry::VolumeAutoplayInitiated *this,
        const WCHAR *a2,
        char a3,
        int a4)
{
  struct AutoplayUILogging *v6; // rax
  const struct _TlgProvider_t *v7; // rdi
  int v8; // r10d
  const GUID *v9; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-49h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-39h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp-19h]
  int v13; // [rsp+68h] [rbp-11h]
  int v14; // [rsp+6Ch] [rbp-Dh]
  _BYTE v15[16]; // [rsp+70h] [rbp-9h] BYREF
  char *v16; // [rsp+80h] [rbp+7h]
  int v17; // [rsp+88h] [rbp+Fh]
  int v18; // [rsp+8Ch] [rbp+13h]
  int *v19; // [rsp+90h] [rbp+17h]
  int v20; // [rsp+98h] [rbp+1Fh]
  int v21; // [rsp+9Ch] [rbp+23h]
  char v22; // [rsp+F0h] [rbp+77h] BYREF
  int v23; // [rsp+F8h] [rbp+7Fh] BYREF

  v23 = a4;
  v22 = a3;
  wil::ActivityBase<AutoplayUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  v6 = AutoplayUILogging::Instance();
  v7 = (const struct _TlgProvider_t *)*((_QWORD *)v6 + 1);
  if ( *(_DWORD *)v7 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v6 + 1), 0x400000000000uLL) )
  {
    v14 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v13 = 4;
    p_CurrentThreadId = &CurrentThreadId;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v15, a2);
    v18 = 0;
    v21 = 0;
    v19 = &v23;
    v16 = &v22;
    v17 = 1;
    v20 = v8;
    v9 = (const GUID *)wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v7, &unk_1806840D0, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v9, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)this);
}
