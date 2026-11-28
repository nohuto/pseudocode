/*
 * XREFs of ?StartActivity@Save@cloud_store_telemetry@details@wil@@QEAAXPEBD@Z @ 0x18026EC84
 * Callers:
 *     ??$Start@PEBD@Save@cloud_store_telemetry@details@wil@@SA?AV0123@$$QEAPEBD@Z @ 0x180259690 (--$Start@PEBD@Save@cloud_store_telemetry@details@wil@@SA-AV0123@$$QEAPEBD@Z.c)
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

void __fastcall wil::details::cloud_store_telemetry::Save::StartActivity(
        wil::details::cloud_store_telemetry::Save *this,
        const char *a2)
{
  struct wil::details::cloud_store_telemetry *v4; // rax
  const struct _TlgProvider_t *v5; // rdi
  const GUID *v6; // rax
  UINT32 cData; // r10d
  DWORD CurrentThreadId; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp-38h]
  int v11; // [rsp+68h] [rbp-30h]
  int v12; // [rsp+6Ch] [rbp-2Ch]
  _BYTE v13[16]; // [rsp+70h] [rbp-28h] BYREF

  wil::ActivityBase<wil::details::cloud_store_telemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  v4 = wil::details::cloud_store_telemetry::Instance();
  v5 = (const struct _TlgProvider_t *)*((_QWORD *)v4 + 1);
  if ( *(_DWORD *)v5 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v4 + 1), 0x400000000000uLL) )
  {
    v12 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v11 = 4;
    p_CurrentThreadId = &CurrentThreadId;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v13, a2);
    v6 = (const GUID *)wil::ActivityBase<DisplaySettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v5, &unk_180384335, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v6, cData, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::cloud_store_telemetry::Save *)((char *)this + 8));
}
