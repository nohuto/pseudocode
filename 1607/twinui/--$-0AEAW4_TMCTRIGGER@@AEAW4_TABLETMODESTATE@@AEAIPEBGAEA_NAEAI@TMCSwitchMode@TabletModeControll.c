/*
 * XREFs of ??$?0AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAIPEBGAEA_NAEAI@TMCSwitchMode@TabletModeControllerTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAI$$QEAPEBGAEA_N3@Z @ 0x1801386D8
 * Callers:
 *     ??$Start@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAIPEBGAEA_NAEAI@TMCSwitchMode@TabletModeControllerTelemetry@@SA?AV01@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAI$$QEAPEBGAEA_N2@Z @ 0x180137950 (--$Start@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAIPEBGAEA_NAEAI@TMCSwitchMode@TabletModeCont.c)
 * Callees:
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180027A20 (-EnsureWatchingCurrentThread@-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_P.c)
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     ?Instance@WindowManagementLogging@@KAPEAV1@XZ @ 0x18012A8F0 (-Instance@WindowManagementLogging@@KAPEAV1@XZ.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180138B00 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_180138B00.c)
 *     ?zInternalStart@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180138BA0 (-zInternalStart@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     ?zInternalRelatedId@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1801AA5CC (-zInternalRelatedId@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgR.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z @ 0x18054D820 (-CensorAppID@SQM@@YAPEBGPEBG@Z.c)
 */

_QWORD *__fastcall TabletModeControllerTelemetry::TMCSwitchMode::TMCSwitchMode(
        _QWORD *a1,
        __int64 a2,
        int *a3,
        int *a4,
        int *a5,
        const WCHAR **a6,
        _BYTE *a7,
        int *a8)
{
  const WCHAR *v11; // r15
  int v12; // ecx
  int v13; // eax
  struct WindowManagementLogging *v14; // rax
  const struct _TlgProvider_t *v15; // rbx
  const unsigned __int16 *v17; // rdx
  const WCHAR *v18; // rax
  const GUID *v19; // rax
  int v20; // [rsp+38h] [rbp-A9h] BYREF
  DWORD CurrentThreadId; // [rsp+40h] [rbp-A1h] BYREF
  int v22; // [rsp+48h] [rbp-99h] BYREF
  int v23; // [rsp+50h] [rbp-91h] BYREF
  int v24; // [rsp+58h] [rbp-89h] BYREF
  int v25; // [rsp+60h] [rbp-81h] BYREF
  _BYTE pData[32]; // [rsp+68h] [rbp-79h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+88h] [rbp-59h]
  __int64 v28; // [rsp+90h] [rbp-51h]
  int *v29; // [rsp+98h] [rbp-49h]
  __int64 v30; // [rsp+A0h] [rbp-41h]
  int *v31; // [rsp+A8h] [rbp-39h]
  __int64 v32; // [rsp+B0h] [rbp-31h]
  int *v33; // [rsp+B8h] [rbp-29h]
  __int64 v34; // [rsp+C0h] [rbp-21h]
  _BYTE v35[16]; // [rsp+C8h] [rbp-19h] BYREF
  int *v36; // [rsp+D8h] [rbp-9h]
  __int64 v37; // [rsp+E0h] [rbp-1h]
  int *v38; // [rsp+E8h] [rbp+7h]
  __int64 v39; // [rsp+F0h] [rbp+Fh]

  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    a1,
    "TMCSwitchMode");
  *a1 = &TabletModeControllerTelemetry::TMCSwitchMode::`vftable';
  v11 = *a6;
  v25 = *a8;
  LOBYTE(v20) = *a7;
  v12 = *a5;
  v23 = *a4;
  v13 = *a3;
  v24 = v12;
  v22 = v13;
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(a1);
  v14 = WindowManagementLogging::Instance();
  v15 = (const struct _TlgProvider_t *)*((_QWORD *)v14 + 1);
  if ( *(_DWORD *)v15 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v14 + 1), 0x400000000000uLL) )
  {
    v28 = 4LL;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v29 = &v22;
    v31 = &v23;
    v33 = &v24;
    v30 = 4LL;
    v32 = 4LL;
    v34 = 4LL;
    v18 = (const WCHAR *)SQM::CensorAppID(v11, v17);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v35, v18);
    v37 = 1LL;
    v38 = &v25;
    v36 = &v20;
    v39 = 4LL;
    v19 = (const GUID *)wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(a1);
    TlgWrite(v15, &unk_18069CA64, (LPCGUID)(a1[6] + 8LL), v19, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)a1);
  return a1;
}
