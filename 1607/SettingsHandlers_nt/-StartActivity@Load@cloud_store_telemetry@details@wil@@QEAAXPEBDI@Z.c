/*
 * XREFs of ?StartActivity@Load@cloud_store_telemetry@details@wil@@QEAAXPEBDI@Z @ 0x18026EB88
 * Callers:
 *     ??$Start@PEBDI@Load@cloud_store_telemetry@details@wil@@SA?AV0123@$$QEAPEBD$$QEAI@Z @ 0x1802596D8 (--$Start@PEBDI@Load@cloud_store_telemetry@details@wil@@SA-AV0123@$$QEAPEBD$$QEAI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x18003F858 (-zInternalRelatedId@-$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorT.c)
 *     _TlgCreateSz @ 0x18005D6D8 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x18005D748 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18005D770 (_TlgWrite.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800C4184 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Instance@cloud_store_telemetry@details@wil@@KAPEAV123@XZ @ 0x18026C204 (-Instance@cloud_store_telemetry@details@wil@@KAPEAV123@XZ.c)
 *     ?zInternalStart@?$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18027A814 (-zInternalStart@-$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgRef.c)
 */

void __fastcall wil::details::cloud_store_telemetry::Load::StartActivity(
        wil::details::cloud_store_telemetry::Load *this,
        const char *a2,
        int a3)
{
  struct wil::details::cloud_store_telemetry *v5; // rax
  const struct _TlgProvider_t *v6; // rdi
  DWORD CurrentThreadId; // eax
  int v8; // r9d
  const GUID *v9; // rax
  DWORD v10; // [rsp+30h] [rbp-29h] BYREF
  char pData[32]; // [rsp+40h] [rbp-19h] BYREF
  DWORD *v12; // [rsp+60h] [rbp+7h]
  int v13; // [rsp+68h] [rbp+Fh]
  int v14; // [rsp+6Ch] [rbp+13h]
  char v15[16]; // [rsp+70h] [rbp+17h] BYREF
  int *v16; // [rsp+80h] [rbp+27h]
  int v17; // [rsp+88h] [rbp+2Fh]
  int v18; // [rsp+8Ch] [rbp+33h]
  int v19; // [rsp+D0h] [rbp+77h] BYREF

  v19 = a3;
  wil::ActivityBase<wil::details::cloud_store_telemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  v5 = wil::details::cloud_store_telemetry::Instance();
  v6 = (const struct _TlgProvider_t *)*((_QWORD *)v5 + 1);
  if ( *(_DWORD *)v6 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v5 + 1), 0x400000000000uLL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v14 = 0;
    v10 = CurrentThreadId;
    v13 = 4;
    v12 = &v10;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v15, a2);
    v18 = 0;
    v16 = &v19;
    v17 = v8;
    v9 = (const GUID *)wil::ActivityBase<DisplaySettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v6, &unk_1803843A0, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v9, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::cloud_store_telemetry::Load *)((char *)this + 8));
}
